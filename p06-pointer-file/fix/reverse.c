/* Fix: read 5 numbers, then reverse their order in place with the swap function.
   This program compiles and runs, but the result is wrong.
   There are 2 bugs. Find and fix both. */
#include <stdio.h>
#define N 5

void swap(int *x, int *y)
{
    int t = *x;
    *x = *y;
    *y = *x;
}

int main(void)
{
    int a[N], i;

    for (i = 0; i < N; i++) {
        printf("Number %d: ", i + 1);
        scanf("%d", &a[i]);
    }

    for (i = 0; i < N; i++)
        swap(&a[i], &a[N - 1 - i]);

    printf("\nReversed:");
    for (i = 0; i < N; i++)
        printf(" %d", a[i]);
    printf("\n");
    return 0;
}
