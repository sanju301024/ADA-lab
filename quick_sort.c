#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int partition(int A[], int low, int high){
    int pivot = A[low];
    int i = low + 1;
    int j = high;
    int temp;
    do{
        while (A[i] <= pivot){
            i++; }

        while (A[j] > pivot){
            j--;}
    if (i < j){
            temp = A[i];
            A[i] = A[j];
            A[j] = temp; }
    } while (i < j);
    // Swap A[low] and A[j]
    temp = A[low];
    A[low] = A[j];
    A[j] = temp;
    return j;
}
void quickSort(int A[], int low, int high){
    int partitionIndex; // Index of pivot after partition
    if (low < high){
        partitionIndex = partition(A, low, high); 
        quickSort(A, low, partitionIndex - 1);  // sort left subarray 
        quickSort(A, partitionIndex + 1, high); // sort right subarray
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
        quickSort(arr,0,n-1);
    }
    clock_t end = clock();
    double time_taken = ((double)(end - start))/CLOCKS_PER_SEC;
    printf("\ntime taken to sort the  elements: %f seconds\n", time_taken/repetation);
    free(arr);
    return 0;
}
