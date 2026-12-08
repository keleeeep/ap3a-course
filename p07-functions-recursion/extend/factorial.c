#include <stdio.h>

/* Factorial with recursion: n! = n x (n-1)!, and 0! = 1! = 1. */
long factorial(int n)
{
    if (n <= 1)
        return 1;                   /* base case: the recursion stops here */
    return n * factorial(n - 1);    /* the function calls itself */
}

int main(void)
{
    int n;
    printf("Enter n: ");
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("n must be an integer >= 0\n");
        return 1;
    }
    printf("%d! = %ld\n", n, factorial(n));
    return 0;
}
