#include <stdio.h>

/* Faktorial secara rekursif: n! = n x (n-1)!, dan 0! = 1! = 1. */
long faktorial(int n)
{
    if (n <= 1)
        return 1;                   /* kasus dasar: rekursi berhenti di sini */
    return n * faktorial(n - 1);    /* fungsi memanggil dirinya sendiri */
}

int main(void)
{
    int n;
    printf("Masukkan n: ");
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("n harus bilangan bulat >= 0\n");
        return 1;
    }
    printf("%d! = %ld\n", n, faktorial(n));
    return 0;
}
