/* Complete: save the names and scores of 3 students to scores.txt,
   then read the file again and show its contents with the average.
   Fill in every part marked TODO. Do not change other lines. */
#include <stdio.h>
#define STUDENTS 3

int main(void)
{
    FILE *pf = NULL;
    char name[30];
    int score, i, n = 0, total = 0;

    /* TODO 1: open scores.txt for WRITING, keep the pointer in pf */

    if (pf == NULL) {
        printf("Cannot create file\n");
        return 1;
    }
    for (i = 0; i < STUDENTS; i++) {
        printf("Name and score of student %d: ", i + 1);
        scanf("%29s %d", name, &score);
        /* TODO 2: write the name and score to the file, one student per line */
    }
    fclose(pf);

    /* TODO 3: open scores.txt for READING */

    if (pf == NULL) {
        printf("Cannot open file\n");
        return 1;
    }
    printf("\nContents of scores.txt:\n");
    /* TODO 4: read the file to the end with fscanf. For each line:
       print "<name> <score>", add the score to total, and increase n */

    /* TODO 5: close the file */

    printf("Average = %.2f\n", (float)total / n);
    return 0;
}
