/* Extend: scores of 4 assignments for 1 student, stored in a 1D array.
   This program is already correct. Your task is in the README.md of this session. */
#include <stdio.h>
#define ASSIGNMENTS 4

int main(void)
{
    int score[ASSIGNMENTS], a, total = 0;

    for (a = 0; a < ASSIGNMENTS; a++) {
        printf("Score of assignment %d: ", a + 1);
        scanf("%d", &score[a]);
        total += score[a];
    }
    printf("\nAverage = %.2f\n", (float)total / ASSIGNMENTS);
    return 0;
}
