#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int B[100000];
void merge(int A[], int mid, int low, int high){
    int i, j, k;//initialise the integers
    i = low;
    j = mid + 1;
    k = low;
    while (i <= mid && j <= high)
    {
        if (A[i] < A[j])
        {
            B[k] = A[i];
            i++;
            k++; }
        else
        {
            B[k] = A[j];
            j++;
            k++; }
    }
    while (i <= mid)//copy the sorted array
    {
        B[k] = A[i];
        k++;
        i++; }
    while (j <= high)//copy the sorted array
    {
        B[k] = A[j];
        k++;
        j++; }
    for (int i = low; i <= high; i++)
    {
        A[i] = B[i]; }
}
void mergeSort(int A[], int low, int high){
    int mid; 
    if(low<high){
        mid = (low + high) /2;
        mergeSort(A, low, mid);
        mergeSort(A, mid+1, high);
        merge(A, mid, low, high); }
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
       mergeSort(arr,0,n-1);
    }
    clock_t end = clock();
    double time_taken = ((double)(end - start))/CLOCKS_PER_SEC;
    printf("\ntime taken to sort the  elements: %f seconds\n", time_taken/repetation);
    free(arr);
    return 0;
}