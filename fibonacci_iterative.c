#include <stdio.h>
#include <time.h>

void printFibonacci(int n)
{
    int t1 = 0, t2 = 1;
    int nextTerm;
    printf("Fibonacci Series: ");
    for (int i = 1; i <= n; ++i)
    {
        printf("%d, ", t1);
        nextTerm = t1 + t2;
        t1 = t2;
        t2 = nextTerm;
    }
    //printf("\n");
}
int main()
{
    int terms;
    printf("Enter the number of terms: ");
    scanf("%d", &terms);

    clock_t start = clock();
    printFibonacci(terms);
    clock_t end = clock();
    double time_taken = ((double)(end - start)) / CLOCKS_PER_SEC;
    printf("time taken to express fibonacci series: %f seconds", time_taken);
    return 0;
}
