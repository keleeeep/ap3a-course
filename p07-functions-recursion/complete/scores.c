#include <stdio.h>

#define STUDENTS 3

struct Student {
    char name[20];
    int score;
};

/* Reads the name and score of one student. The parameter is a pointer to a struct. */
void read_student(struct Student *s)
{
    printf("Name and score: ");
    /* TODO 1: read the name and score into the struct that s points to */
}

/* Computes the average score of all students in the array. */
double average(struct Student list[], int n)
{
    int i, total = 0;
    for (i = 0; i < n; i++)
        total = total + list[i].score;
    /* TODO 2: return the average (watch out for integer division) */
}

/* Returns the index of the student with the highest score. */
int best(struct Student list[], int n)
{
    int i, idx = 0;
    for (i = 1; i < n; i++) {
        /* TODO 3: if list[i].score is larger than list[idx].score, store i in idx */
    }
    return idx;
}

int main(void)
{
    struct Student cls[STUDENTS];
    int i, t = 0;

    for (i = 0; i < STUDENTS; i++)
        read_student(&cls[i]);

    printf("Average = %.2f\n", average(cls, STUDENTS));
    /* TODO 4: call best() and store the result in t */
    printf("Highest: %s %d\n", cls[t].name, cls[t].score);
    return 0;
}
