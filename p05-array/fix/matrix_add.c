/* Fix: addition of two 3x3 matrices.
   This program compiles and runs, but the result is wrong.
   There are 2 bugs. Find and fix both. */
#include <stdio.h>
#define N 3

int main(void)
{
    int A[N][N], B[N][N], C[N][N], r, c;

    printf("Matrix A:\n");
    for (r = 0; r < N; r++)
        for (c = 0; c < N; c++) {
            printf("A[%d][%d] = ", r, c);
            scanf("%d", &A[r][c]);
        }
    printf("Matrix B:\n");
    for (r = 0; r < N; r++)
        for (c = 0; c < N; c++) {
            printf("B[%d][%d] = ", r, c);
            scanf("%d", &B[r][c]);
        }

    for (r = 0; r < N; r++)
        for (c = 0; c < N; c++)
            C[r][c] = A[r][c] + B[c][r];

    printf("\nA + B =\n");
    for (r = 1; r < N; r++) {
        for (c = 0; c < N; c++)
            printf("%4d", C[r][c]);
        printf("\n");
    }
    return 0;
}
