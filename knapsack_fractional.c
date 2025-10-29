#include <stdio.h>
#include <time.h>
#include <stdlib.h>
struct Item {
    int value;
    int weight;
};
void swap(struct Item *a, struct Item *b) {
    struct Item temp = *a;
    *a = *b;
    *b = temp;
}
void sortByRatio(struct Item arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            double r1 = (double)arr[i].value / arr[i].weight;
            double r2 = (double)arr[j].value / arr[j].weight;
            if (r1 < r2) {
                swap(&arr[i], &arr[j]);
            }
        }
    }
}
double fractionalKnapsack(int W, struct Item arr[], int n) {
    sortByRatio(arr, n); 
    double finalValue = 0.0;
    for (int i = 0; i < n; i++) {
        if (arr[i].weight <= W) {
           
            W -= arr[i].weight;
            finalValue += arr[i].value;
        } else {
            finalValue += arr[i].value * ((double)W / arr[i].weight);
            break; // bag is full
        }
    }
    return finalValue;
}
int main() {
    int n, W; 
    printf("Enter number of items: ");
     scanf("%d", &n); 
     printf("Enter capacity of knapsack: ");
      scanf("%d", &W); 
      struct Item arr[n];
      srand(time(NULL)); // random seed
       //printf("\nGenerated items (value, weight):\n");
       for (int i=0; i<n; i++) { 
        arr[i].value = rand() % 100000 + 1; // values between 1 and 100000 
        arr[i].weight = rand() % 50000 + 1; // weights between 1 and 50000
        // printf("Item %d: Value = %d, Weight = %d\n", i+1, arr[i].value, arr[i].weight);
         }
    clock_t start = clock();
    double maxValue = fractionalKnapsack(W, arr, n);
    clock_t end = clock();
    double time_taken = ((double)(end - start)) / CLOCKS_PER_SEC;
    printf("time taken to express knapsack: %f seconds", time_taken);
    printf("Maximum value in Fractional Knapsack = %.2f\n", maxValue);
    return 0;
}
