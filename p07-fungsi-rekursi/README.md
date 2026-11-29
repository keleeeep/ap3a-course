# Pertemuan 7: Fungsi, Rekursi dan Struct

Lingkup variabel (lokal, global, static), fungsi dengan parameter by value dan by reference, array sebagai parameter, rekursi, dan struct. Ada tiga jenis latihan. Cek hasilmu dengan `./cek.sh p07-fungsi-rekursi` dari folder utama repo.

## 1. Kembangkan: dari faktorial ke pangkat dan Fibonacci

`kembangkan/faktorial.c` menghitung `n!` secara rekursif. Program ini sudah benar. Perhatikan dua bagiannya: kasus dasar (`n <= 1`) yang menghentikan rekursi, dan langkah rekursif yang memanggil `faktorial(n - 1)`.

**Langkah 1.** Salin `faktorial.c` menjadi `kembangkan/pangkat.c`. Buat fungsi rekursif `long pangkat(int a, int b)` dengan aturan `a^0 = 1` dan `a^b = a x a^(b-1)`. Program membaca `a` dan `b`. Untuk input `2 10`, output harus berisi baris:

```
2^10 = 1024
```

**Langkah 2.** Buat `kembangkan/fibonacci.c` dengan fungsi rekursif `long fibonacci(int n)`: `F(0) = 0`, `F(1) = 1`, `F(n) = F(n-1) + F(n-2)`. Hitung juga berapa kali fungsi itu dipanggil, memakai satu variabel global yang ditambah 1 di awal fungsi. Untuk input `10`, output:

```
Fibonacci ke-10 = 55
Jumlah panggilan = 177
```

Coba juga `n = 30`. Kenapa jumlah panggilannya meledak? Ini alasan rekursi tidak selalu cara tercepat.

## 2. Lengkapi: struct sebagai parameter fungsi

`lengkapi/nilai.c` menyimpan nama dan nilai 3 mahasiswa dalam array of struct, lalu menampilkan rata-rata dan mahasiswa dengan nilai tertinggi. Ada 4 `TODO`. Isi setiap `TODO` tanpa mengubah baris lain.

Untuk input `Budi 80`, `Sari 95`, `Andi 70`, output harus berisi:

```
Rata-rata = 81.67
Tertinggi: Sari 95
```

Petunjuk: lewat pointer ke struct, anggota diakses dengan `->` (`m->nilai`), bukan titik. `81.67` hanya muncul kalau pembagian tidak dilakukan sebagai bilangan bulat.

## 3. Perbaiki: mengurutkan dengan fungsi tukar

`perbaiki/urut.c` membaca 5 bilangan, mengurutkannya dengan bubble sort yang memakai fungsi `tukar`, lalu menjumlahkannya dengan fungsi rekursif `jumlah`. Program bisa dikompilasi dan dijalankan, tetapi hasilnya salah. Ada **2 bug**. Temukan dan perbaiki keduanya.

Untuk input `5 3 1 4 2`, hasil yang benar:

```
Urut: 1 2 3 4 5
Jumlah = 15
```

Cara mencari bug: cetak `x` dan `y` di dalam `tukar` lalu cek isi array di `main`. Untuk `jumlah`, tulis di kertas apa yang dikembalikan `jumlah(a, 1)`.

## Cek hasil

```sh
./cek.sh p07-fungsi-rekursi
```
