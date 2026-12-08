#include <stdio.h>

#define N 5

/* Swaps two numbers. */
void swap(int x, int y)
{
    int tmp = x;
    x = y;
    y = tmp;
}

/* Sum of the elements a[0] to a[n-1], computed with recursion. */
int sum(int a[], int n)
{
    if (n == 0)
        return a[0];
    return a[n - 1] + sum(a, n - 1);
}

int main(void)
{
    int a[N], i, j;

    for (i = 0; i < N; i++) {
        printf("Number %d: ", i + 1);
        scanf("%d", &a[i]);
    }

    /* bubble sort: sort from small to large */
    for (i = 0; i < N - 1; i++)
        for (j = 0; j < N - 1 - i; j++)
            if (a[j] > a[j + 1])
                swap(a[j], a[j + 1]);

    printf("Sorted:");
    for (i = 0; i < N; i++)
        printf(" %d", a[i]);
    printf("\n");
    printf("Sum = %d\n", sum(a, N));
    return 0;
}
