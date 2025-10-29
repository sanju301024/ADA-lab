#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int binarySearch(int arr[], int size, int element){
    int low, mid, high;
    low = 0;
    high = size-1;
    // Keep searching until low <= high
    while(low<=high){
        mid = (low + high)/2;
        if(arr[mid] == element){
            return mid;
        }
        if(arr[mid]<element){
            low = mid+1;
        }
        else{
            high = mid -1;
        }
    } 
    return -1;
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

    int key;
    printf("\nEnter the key (0 to 99999): ");
    if (scanf("%d", &key) != 1 || key < 0 || key >= 100000) {
        printf("Invalid key\n");
        free(arr);
        return 1;
    }
    int repetation=5;
    clock_t start = clock();
    for (int i = 0; i < repetation; i++)
    {
        int ans=binarySearch(arr,n,key);
        if (ans==-1)
        {
            printf("the element is not found");
        }
        else
        {
            printf("the element is found");
        }  
    }
    clock_t end = clock();
    double time_taken = ((double)(end - start))/CLOCKS_PER_SEC;
    printf("\ntime taken to search  elements: %f seconds\n", time_taken/repetation);
    free(arr);
    return 0;
}
