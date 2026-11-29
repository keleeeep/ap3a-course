#include <stdio.h>

#define JUMLAH 3

struct Mahasiswa {
    char nama[20];
    int nilai;
};

/* Membaca nama dan nilai satu mahasiswa. Parameter berupa pointer ke struct. */
void baca(struct Mahasiswa *m)
{
    printf("Nama dan nilai: ");
    /* TODO 1: baca nama dan nilai ke struct yang ditunjuk m */
}

/* Menghitung rata-rata nilai semua mahasiswa di array. */
double rata(struct Mahasiswa daftar[], int n)
{
    int i, total = 0;
    for (i = 0; i < n; i++)
        total = total + daftar[i].nilai;
    /* TODO 2: kembalikan rata-rata (hati-hati pembagian bilangan bulat) */
}

/* Mengembalikan indeks mahasiswa dengan nilai tertinggi. */
int terbaik(struct Mahasiswa daftar[], int n)
{
    int i, idx = 0;
    for (i = 1; i < n; i++) {
        /* TODO 3: jika nilai daftar[i] lebih besar dari daftar[idx], simpan i di idx */
    }
    return idx;
}

int main(void)
{
    struct Mahasiswa kelas[JUMLAH];
    int i, t = 0;

    for (i = 0; i < JUMLAH; i++)
        baca(&kelas[i]);

    printf("Rata-rata = %.2f\n", rata(kelas, JUMLAH));
    /* TODO 4: panggil terbaik() lalu simpan hasilnya di t */
    printf("Tertinggi: %s %d\n", kelas[t].nama, kelas[t].nilai);
    return 0;
}
