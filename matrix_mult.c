#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int  n;

    printf("Enter size of square matrices : ");
    scanf("%d", &n);
   
    int a[n][n], b[n][n], sum = 0;

    // Seed the random number generator
    srand(time(NULL));
    //printf("First matrix a[][]:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            a[i][j] = rand() % 10;  // Random values from 0 to 9
           // printf("%d ", a[i][j]);
        }
      
    }
    //printf("\nSecond matrix b[][]:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            b[i][j] = rand() % 10;  // Random values from 0 to 9
           // printf("%d ", b[i][j]);
        }
    }
    int repeatation = 100;  
    clock_t start = clock();
    for (int rep = 0; rep < repeatation; rep++) {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                sum = 0;
                for (int k = 0; k < n; k++) {
                    sum += a[i][k] * b[k][j];
                }  
            }
        }
    }
    clock_t end = clock();
    double time_taken = ((double)(end - start)) / CLOCKS_PER_SEC;
    printf("\nTime taken to multiply the matrices is: %f seconds\n", time_taken/repeatation);
    return 0;
}
