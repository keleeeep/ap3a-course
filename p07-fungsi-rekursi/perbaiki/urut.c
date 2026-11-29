#include <stdio.h>

#define N 5

/* Menukar dua bilangan. */
void tukar(int x, int y)
{
    int sementara = x;
    x = y;
    y = sementara;
}

/* Jumlah elemen a[0] sampai a[n-1], dihitung secara rekursif. */
int jumlah(int a[], int n)
{
    if (n == 0)
        return a[0];
    return a[n - 1] + jumlah(a, n - 1);
}

int main(void)
{
    int a[N], i, j;

    for (i = 0; i < N; i++) {
        printf("Bilangan ke-%d: ", i + 1);
        scanf("%d", &a[i]);
    }

    /* bubble sort: urutkan dari kecil ke besar */
    for (i = 0; i < N - 1; i++)
        for (j = 0; j < N - 1 - i; j++)
            if (a[j] > a[j + 1])
                tukar(a[j], a[j + 1]);

    printf("Urut:");
    for (i = 0; i < N; i++)
        printf(" %d", a[i]);
    printf("\n");
    printf("Jumlah = %d\n", jumlah(a, N));
    return 0;
}
