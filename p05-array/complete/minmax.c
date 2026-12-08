/* Complete: find the largest and smallest of 10 numbers.
   Fill in every part marked TODO. Do not change other lines. */
#include <stdio.h>
#define N 10

int main(void)
{
    int a[N], i, max, min;

    for (i = 0; i < N; i++) {
        printf("Number %d: ", i + 1);
        /* TODO 1: read the number into a[i] */
    }

    /* TODO 2: set the initial values of max and min */

    for (i = 1; i < N; i++) {
        /* TODO 3: update max and min if a[i] is larger or smaller */
    }

    printf("\nLargest = %d\nSmallest = %d\n", max, min);
    return 0;
}
