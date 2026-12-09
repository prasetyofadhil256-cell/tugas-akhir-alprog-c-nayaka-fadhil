# Sistem Manajemen Absensi Mahasiswa

Nama: Nayaka Fadhil Prasetyo
Kelas: 1B

## Ringkasan Masalah
Absensi mahasiswa merupakan hal yang krusial untuk mendata kehadiran mahasiswa pada saat perkuliahan. Namun absensi dalam kelas yang biasanya dipegang oleh Penanggungjawab (PJ) Mata Kuliah seringkali mencatat data kehadiran secara terpisah/manual (Google Form, Manual ditulis, dll) sehingga dapat menyusahkan ketika mencari, mengurutkan, dan melihat rekap kehadiran mahasiswa.

## Calon Pengguna
PJ Mata Kuliah

## Solusi
Program Sistem Manajemen Absensi Mahasiswa yang berbasis terminal C ini dapat digunakan untuk mencatat, mengelola, dan menampilkan data, rekap, dan kehadiran mahasiswa. Dalam program ini juga terdapat sistem pengurutan dan pencarian mahasiswa berdasarkan NIM sehingga dapat memudahkan PJ untuk mengelola data kehadiran mahasiswa

## Batasan
- Data mahasiswa yang diatur yaitu Nama, NIM, dan Umur
- Program hanya berfokus pada absensi kehadiran mahasiswa untuk satu mata kuliah
- Pengurutan dan Pencarian data mahasiswa berdasarkan NIM

## Daftar Fitur dan Pemetaan Konsep
* **Lokasi Berkas Utama:** 'src/main.c' (berada di dalam subfolder 'src' pada folder utama 'Tugas Akhir Algoritma dan Pemrograman Dasar 2026')
* **Fungsi ('src/main.c'):** Seluruh fungsi didefinisikan di luar fungsi 'main()' dan dipanggil di dalam 'main()', yaitu:
* 'void tampilSiswa (struct Siswa siswa[], int jumlah)'
* 'void tambahSiswa(struct Siswa siswa[], int *jumlah)'
* 'void catatAbsensi (struct Siswa siswa[], char absensi [][10], int jumlah, int *jumlahSesi)'
* 'void tampilAbsensi(struct Siswa siswa[], char absensi[][10], int jumlah, int jumlahSesi)'
* 'void cariSiswa(struct Siswa siswa[], int jumlah)'
* 'void urutkanSiswa(struct Siswa siswa [], char absensi[][10], int jumlah)'
* **Array of struct ('src/main.c - di dalam 'struct Siswa & main ()'):** 'struct Siswa []' digunakan untuk menyimpan kumpulan data. Atribut yang dipakai dalam struct tersebut yaitu int nim, char nama [50], dan int umur. Keberadaan 'siswa []' pada parameter fungsi-fungsi void menandakan bahwa struct tersebut merupakan sebuah array yang dimana struct tersebut dapat menyimpan banyak data dasn juga merupakan tipe data yang diterima oleh fungsi void tersebut. Struct didalam bagian int main () yang bertuliskan 'struct Siswa siswa[20]' menandakan bahwa struct tersebut dapat menyimpan sebanyak 20 data mahasiswa. 
* **Sorting ('src/main.c - di dalam 'void urutkanSiswa(struct Siswa siswa[], char absensi[][10], int jumlah)'):** Dalam void tersebut, terdapat 2 sorting yang menggunakan metode Bubble Sort. Sorting pertama yaitu mengurutkan mahasiswa berdasarkan NIM yang menggunakan variabel 'j' sebagai alat perbandingan data NIM yang berdekatan. Lalu sorting yang kedua yaitu mengurutkan data kehadiran dan menggunakan variabel 'k' sebagai alat perbandingan pada saat pertukaran posisi data NIM mahasiswa agar riwayat data kehadiran sesuai dengan data mahasiswa yang telah diurutkan. Sorting tersebut dilakukan di balik layar sehingga harus memilih menu 'Tampilkan mahasiswa' untuk melihat hasil sorting tersebut.
* **Searching ('src/main.c - di dalam 'void cariSiswa(struct Siswa siswa[], int jumlah)'):** Mencari dan menampilkan data mahasiswa dengan menggunakan data NIM sebagai acuan searching. Searching tersebut menggunakan metode Linear Searching yang dimana setiap data NIM akan dibandingkan satu persatu sampai data yang dicari sama dengan data yang sesuai. 

## Compiler / Lingkungan Pengujian
* **Sistem Operasi:** Windows 11 (64-bit)
* **Compiler:** GCC (MinGW-w64 / MSYS2 UCRT64)
* **Code Editor/ IDE:** Visual Studio Code

## Perintah Kompilasi
Buka terminal pada folder utama proyek, lalu masukkan perintah ini di dalam terminalnya

'''bash
gcc .\src\main.c -o .\absensi.exe
'''

## Cara Menjalankan
Setelah proses kompilasi selesai dan berhasil, ketikkan perintah dibawah ini
'''bash
.\absensi.exe
'''

## Contoh Penggunaan
'''text
Absen Mahasiswa Aktif
1. Tambah mahasiswa
2. Tampilkan mahasiswa
3. Absensi mahasiswa
4. Tampilkan absensi
5. Cari mahasiswa
6. Urutkan Mahasiswa berdasarkan NIM
7. Keluar
Masukkan pilihan: 1
Masukkan Nama: Olga
Masukkan NIM: 110
Masukkan umur: 18
Absen Mahasiswa Aktif
1. Tambah mahasiswa
2. Tampilkan mahasiswa
3. Absensi mahasiswa
4. Tampilkan absensi
5. Cari mahasiswa
6. Urutkan Mahasiswa berdasarkan NIM
7. Keluar
Masukkan pilihan: 2
Absen Mahasiswa Aktif
Nama: Ahmad
NIM: 106
Umur: 19
Nama: Budi
NIM: 104
Umur: 20
Nama: Citra
NIM: 109
Umur: 18
Nama: Dimas
NIM: 103
Umur: 19
Nama: Eka
NIM: 105
Umur: 20
Nama: Olga
NIM: 110
Umur: 18
Absen Mahasiswa Aktif
1. Tambah mahasiswa
2. Tampilkan mahasiswa
3. Absensi mahasiswa
4. Tampilkan absensi
5. Cari mahasiswa
6. Urutkan Mahasiswa berdasarkan NIM
7. Keluar
Masukkan pilihan: 3

 Mencatat Absensi Sesi ke-1
 Nama: Ahmad

 Status Kehadiran: H

 Nama: Budi

 Status Kehadiran: H

 Nama: Citra

 Status Kehadiran: h
Status tidak valid. Masukkan status kehadiran: H

 Nama: Dimas

 Status Kehadiran: H

 Nama: Eka

 Status Kehadiran: H

 Nama: Olga

 Status Kehadiran: H
Absensi berhasil dicatat.
Absen Mahasiswa Aktif
1. Tambah mahasiswa
2. Tampilkan mahasiswa
3. Absensi mahasiswa
4. Tampilkan absensi
5. Cari mahasiswa
6. Urutkan Mahasiswa berdasarkan NIM
7. Keluar
Masukkan pilihan: 4
Rekap Absen Mahasiswa
Nama: Ahmad
Sesi 1: H
Nama: Budi
Sesi 1: H
Nama: Citra
Sesi 1: H
Nama: Dimas
Sesi 1: H
Nama: Eka
Sesi 1: H
Nama: Olga
Sesi 1: H
Absen Mahasiswa Aktif
1. Tambah mahasiswa
2. Tampilkan mahasiswa
3. Absensi mahasiswa
4. Tampilkan absensi
5. Cari mahasiswa
6. Urutkan Mahasiswa berdasarkan NIM
7. Keluar
Masukkan pilihan: 5
Masukkan NIM yang dicari: 105
Nama: Eka
NIM: 105
Umur: 20
Absen Mahasiswa Aktif
1. Tambah mahasiswa
2. Tampilkan mahasiswa
3. Absensi mahasiswa
4. Tampilkan absensi
5. Cari mahasiswa
6. Urutkan Mahasiswa berdasarkan NIM
7. Keluar
Masukkan pilihan: 6
Mahasiswa berhasil diurutkan berdasarkan NIM
Absen Mahasiswa Aktif
1. Tambah mahasiswa
2. Tampilkan mahasiswa
3. Absensi mahasiswa
4. Tampilkan absensi
5. Cari mahasiswa
6. Urutkan Mahasiswa berdasarkan NIM
7. Keluar
Masukkan pilihan: 2
Absen Mahasiswa Aktif
Nama: Dimas
NIM: 103
Umur: 19
Nama: Budi
NIM: 104
Umur: 20
Nama: Eka
NIM: 105
Umur: 20
Nama: Ahmad
NIM: 106
Umur: 19
Nama: Citra
NIM: 109
Umur: 18
Nama: Olga
NIM: 110
Umur: 18
Absen Mahasiswa Aktif
1. Tambah mahasiswa
2. Tampilkan mahasiswa
3. Absensi mahasiswa
4. Tampilkan absensi
5. Cari mahasiswa
6. Urutkan Mahasiswa berdasarkan NIM
7. Keluar
Masukkan pilihan: 7
Program selesai


## Dokumen Proyek
* [Usulan Masalah](docs/usulan-masalah.md)
* [Rancangan Program](docs/raancangan.md)
* [Laporan Tugas Akhir](docs/laporan.md)
* [Hasil Pengujian](docs/pengujian.md)
* [Catatan Proses](docs/catatan-proses.md)
* [Pernyataan Penggunaan AI](docs/penggunaan-ai.md)

## Link Video Presentasi
* [Video diupload di Instagram](https://www.instagram.com/reel/DgvGhTCBluI/?evlk=cTQydm1obmRxNTA3)

## Keterbatasan Program
- Program ini tidak menyediakan fitur menghapus dan merubah data kehadiran atau data mahasiswa
- Sesi hanya terbatas dengan 10 sesi
- Datanya hanya tersimpan selama program berjalan dan akan me-reset setelah program selesai
- Searching hanya dapat dilakukan dengan menggunakan NIM


## Sumber Pustaka / Kode yang Digunakan
* '<stdio.h> (Pustaka standar C untuk operasi input output)
* '<string.h> (Pustaka standar C untuk yang berkaitan dengan string)
