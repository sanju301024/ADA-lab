#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int max(int a, int b) {
   if (a > b)
    return a;
else
    return b;
}
int knapsack(int W, int wt[], int val[], int n) {
    int **dp = (int **)malloc((n + 1) * sizeof(int *));
    for (int i = 0; i <= n; i++) {
        dp[i] = (int *)malloc((W + 1) * sizeof(int));
    }
    // Build table dp[][] in bottom up manner
    for (int i = 0; i <= n; i++) {
        for (int w = 0; w <= W; w++) {
            if (i == 0 || w == 0)
                dp[i][w] = 0;
            else if (wt[i - 1] <= w)
                dp[i][w] = max(val[i - 1] + dp[i - 1][w - wt[i - 1]], dp[i - 1][w]);
            else
                dp[i][w] = dp[i - 1][w];
        }
    }
    int result = dp[n][W]; 
    for (int i = 0; i <= n; i++) {
        free(dp[i]);
    }
    free(dp);

    return result;
}
int main() {
    int n, W;
    printf("Enter number of items: ");
    scanf("%d", &n);
    printf("Enter capacity of knapsack: ");
    scanf("%d", &W);
 
    int *val = (int *)malloc(n * sizeof(int));
    int *wt = (int *)malloc(n * sizeof(int));
    srand(time(NULL)); // random seed
    for (int i = 0; i < n; i++) {
        val[i] = rand() % 100000 + 1; // values between 1 and 100000
        wt[i] = rand() % 50000 + 1;   // weights between 1 and 50000
    }
    clock_t start = clock();
    printf("Maximum value in Knapsack = %d\n", knapsack(W, wt, val, n));
    clock_t end = clock();
    double time_taken = ((double)(end - start)) / CLOCKS_PER_SEC;
    printf("Time taken to solve knapsack: %f seconds\n", time_taken);
    free(val);
    free(wt);
    return 0;
}

