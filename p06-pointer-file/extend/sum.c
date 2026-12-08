/* Extend: read 5 numbers into an array, then add them up through a pointer.
   This program is already correct. Your task is in the README.md of this session. */
#include <stdio.h>
#define N 5

int main(void)
{
    int a[N], i, total = 0;
    int *p = a;                     /* p points to a[0] */

    for (i = 0; i < N; i++) {
        printf("Number %d: ", i + 1);
        scanf("%d", p + i);         /* p + i is the same as &a[i] */
    }

    for (i = 0; i < N; i++)
        total += *(p + i);          /* *(p + i) is the same as a[i] */

    printf("\nSum = %d\n", total);
    return 0;
}
