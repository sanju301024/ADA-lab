#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void add(int size, int **A, int **B, int **res) {
    for (int i = 0; i < size; i++)
        for (int j = 0; j < size; j++)
            res[i][j] = A[i][j] + B[i][j];
}

int **allocate_matrix(int size) {
    int **mat = (int **)malloc(size * sizeof(int *));
    for (int i = 0; i < size; i++)
        mat[i] = (int *)malloc(size * sizeof(int));
    return mat;
}

void free_matrix(int size, int **mat) {
    for (int i = 0; i < size; i++)
        free(mat[i]);
    free(mat);
}

void multiply(int size, int **A, int **B, int **C) {
    if (size == 1) {
        C[0][0] = A[0][0] * B[0][0];
        return;
    }
    int half = size / 2;
    
    int **A11 = allocate_matrix(half); int **A12 = allocate_matrix(half);
    int **A21 = allocate_matrix(half); int **A22 = allocate_matrix(half);
    int **B11 = allocate_matrix(half); int **B12 = allocate_matrix(half);
    int **B21 = allocate_matrix(half); int **B22 = allocate_matrix(half);
    int **C11 = allocate_matrix(half); int **C12 = allocate_matrix(half);
    int **C21 = allocate_matrix(half); int **C22 = allocate_matrix(half);

    int **temp1 = allocate_matrix(half); int **temp2 = allocate_matrix(half);

    // Divide matrices A and B into submatrices
    for (int i = 0; i < half; i++)
        for (int j = 0; j < half; j++) {
            A11[i][j] = A[i][j];
            A12[i][j] = A[i][j + half];
            A21[i][j] = A[i + half][j];
            A22[i][j] = A[i + half][j + half];

            B11[i][j] = B[i][j];
            B12[i][j] = B[i][j + half];
            B21[i][j] = B[i + half][j];
            B22[i][j] = B[i + half][j + half];
        }
    
    multiply(half, A11, B11, temp1);
    multiply(half, A12, B21, temp2);
    add(half,temp1,temp2,C11);

    multiply(half, A11, B12, temp1);
    multiply(half, A12, B22, temp2);
    add(half,temp1,temp2,C12);

    multiply(half, A21, B11, temp1);
    multiply(half, A22, B21, temp2);
    add(half,temp1,temp2,C21);

    multiply(half, A21, B12, temp1);
    multiply(half, A22, B22, temp2);
    add(half,temp1,temp2,C22);

    // Combine submatrices into result matrix C
    for (int i = 0; i < half; i++)
        for (int j = 0; j < half; j++) {
            C[i][j] = C11[i][j];
            C[i][j + half] = C12[i][j];
            C[i + half][j] = C21[i][j];
            C[i + half][j + half] = C22[i][j];
        }

    free_matrix(half, A11); free_matrix(half, A12);
    free_matrix(half, A21); free_matrix(half, A22);
    free_matrix(half, B11); free_matrix(half, B12);
    free_matrix(half, B21); free_matrix(half, B22);
    free_matrix(half, C11); free_matrix(half, C12);
    free_matrix(half, C21); free_matrix(half, C22);

    free_matrix(half, temp1); free_matrix(half, temp2);

}
int main() {
    int m;
    printf("Enter size of square matrices (must be power of 2): ");
    scanf("%d", &m);
    int **A = allocate_matrix(m); int **B = allocate_matrix(m);
    int **C = allocate_matrix(m);
    srand(time(NULL));
//  matrix A
    for (int i = 0; i < m; i++)
        for (int j = 0; j < m; j++)
            A[i][j] = rand() % 10;
//  matrix B
    for (int i = 0; i < m; i++)
        for (int j = 0; j < m; j++)
            B[i][j] = rand() % 10;

    clock_t start = clock();
    multiply(m, A, B, C);
    clock_t end = clock();

    double time_taken = ((double)(end - start)) / CLOCKS_PER_SEC;
    printf("\nTime taken to multiply the matrices is: %f seconds\n", time_taken);

    free_matrix(m, A); free_matrix(m, B);
    free_matrix(m, C);
    return 0;
}
