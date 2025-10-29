#include<stdio.h>
#include<stdlib.h>
#include<time.h>
void selectionSort(int *A, int n){
    int indexOfMin, temp;
    
    for (int i = 0; i < n-1; i++)
    {
        indexOfMin = i;
        for (int j = i+1; j < n; j++)
        {
            if(A[j] < A[indexOfMin]){
                indexOfMin = j;
            }
        }
        // Swap A[i] and A[indexOfMin]
        temp = A[i];
        A[i] = A[indexOfMin];
        A[indexOfMin] = temp;
    }
}
void generateRandomarray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        arr[i] = rand() % 100000;
        // printf("%d ",arr[i]);// generate random number
    }
}
int main()
{
    int n;
    printf("Enter the size of array: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid array size\n");
        return 1;
    }
    int *arr = (int *)malloc(n * sizeof(int));
    if (arr == NULL) {
        printf("Memory allocation failed\n");
        return 1;
    }
    srand(time(NULL)); // Seed the random number generator
    generateRandomarray(arr, n);
    int repetation=1000;
    clock_t start = clock();
    for (int i = 0; i < repetation; i++)
    {
        selectionSort(arr,n);
    }
    clock_t end = clock();
    double time_taken = ((double)(end - start))/CLOCKS_PER_SEC;
    printf("\ntime taken to sort the  elements: %f seconds\n", time_taken/repetation);
    free(arr);
    return 0;
}
