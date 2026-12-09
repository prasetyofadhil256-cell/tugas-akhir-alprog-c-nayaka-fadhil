## Analisis masalah
* Absensi kehadiran mahasiswa adalah salah satu hal yang harus dilakukan oleh Penanggungjawab Mata Kuliah (PJ Matkul) setiap sesi pertemuan perkuliahan. Namun, pendataan kehadiran seringkali tidak efektif karena menggunakan media (Google Form, Microsoft Excel, dan mencatat secara manual) yang berbeda-beda pada setiap sesi pertemuan. Hal tersebut mengakibatkan proses pengelolaan riwayat absensi menjadi tidak praktis karena tersebar di berbagai media

## Empathize
Saya sebagai PenanggungJawab Mata Kuliah (PJ Matkul) merasa bahwa pendataan absensi kehadiran mahasiswa memang tidak efektif ketika pendataan tersebut harus dilaksanakan pada saat jam masuk mata kuliah tersebut. Menggunakan media yang berbeda tidak praktis karena hanya akan menambah beban kerja untuk memindahkan data dari media satu ke media lainnya setiap pertemuan kuliah. Saya juga merasa bahwa mendata melalui Google Forms itu tidak terlalu efektif karena yang mengisi itu harus mahasiswa lain yang mungkin saja ia tidak buka link formnnya. Saya juga mengamati kalau mahasiswa cenderung lupa akan sesuatu hal kurang lebih seminggu, jadi memang harus selalu dipindahkan dari media satu ke media lainnya sebelum ia lupa.

## Solusi
Program Sistem Manajemen Absensi Mahasiswa merupakan program yang berfungsi untuk mengelola rekap kehadiran dan data mahasiswa serhingga proses pengelolaan lebih terstruktur. Program ini disertai dengan fitur yang dapat menambahkan, mengurutkan berdasarkan NIM, mencari data mahasiswa, serta dapat merekap, menambahkan status (H, A, I, S) dan menunjukkan riwayat absensi kehadiran mahasiswa selama sesi perkuliahan.

## Manfaat
Program ini dapat mempermudah pengelolaan data mahasiswa, menggabungkan rekap kehadiran, mempermudah pencarian riwayat kehadiran, dan meningkatkan keteraturan data

## Batasan
Program ini memiliki batasan yaitu program ini hanya dapat digunakan dalam satu mata kuliah saja, datanya hanya mencakup nama NIM dan umur, catatan kehadiran hanya sampai 20 mahasiswa dan 10 sesi mata kuliah, dan pengurutan-pencarian menggunakan NIM sebagai acuannya.

## Algoritma
Program dimulai dengan menu yang dimana pengguna dapat memilih fitur yang ia akan gunakan. Fitur-fitur dalam menu ini terikat dengan 'switch' yaitu program akan mengeksekusi pilihan/fitur yang angkanya di-input oleh pengguna di menu. Setiap fitur memiliki fungsinya masing-masing seperti menambahkan dan menampilkan data mahasiswa, mencatat dan menunjukkan rekap kehadiran mahasiswa pada saat perkuliahan, dan juga pengurutan dan pencarian yang berdasarkan pada NIM. Jika pengguna sudah menyelesaikan keperluannya, ia dapat mengetik no. 7 dan dapat

## Rancangan data
Saya menggunakan struct karena program membutuhkan struct untuk menyimpan 3 tipe data dengan variabelnya yaitu char nama [50] untuk menyimpan nama, int nim untuk menyimpan angka NIM, dan int umur untuk menyimpan angka umur. Hal tersebut dilakukan agar tipe data-tipe data tersebut dapat dipakai di dalam fungsi-fungsi lainnya untuk menunjang fungsionalitasnya. 

## Pembagian fungsi
Terdapat 6 fungsi diluar int main() dan mereka semua adalah fungsi void (fungsi yang tidak mengembalikab nilai setelah tugasnya selesai). Setiap fitur kecuali fitur 'Keluar' memiliki fungsi voidnya tersendiri. Fitur kesatu karena tugasnya menampbahkan data mahasiswa, maka memerlukan looping for dan printf. Fitur kedua bertugas untuk menampilkan seluruh data mahasiswa yang terdaftar. Fitur ketiga berfungsi untuk mencatat status kehadiran mahasiswa di dalam sesi perkuliahan tersebut. Fitur keempat berfungsi untuk menampilkan rekapan absensi kehadiran. Fitur kelima berfungsi untuk mencari mahasiswa dengan menggunakan NIM sebagai acuannya. Lalu fitur keenam berfungsi untuk mengurutkan data mahasiswa menggunakan NIM sebagai acuan pengurutan dari terkecil ke terbesar.

## Sorting
Sorting yang digunakan pada program ini adalah Bubble Sort. Bubble Sort adalah pengurutan melalui metode perbandingan antara dua elemen dan akan menukarnya jika urutannya belum selesai. Dalam program ini, NIM dari dua data mahasiswa bersebelahan yang belum diurutkan akan dibandingkan terlebih dahulu. Proses tersebut akan berulang sampai urutan NIM telah sesuai urutan dari terkecil sampai terbesar.

## Searching
Searching dalam program ini menggunakan Linear Searching. Linear searching adalah pencarian yang menggunakan algoritma memeriksa setiap nilai yang ada sampai suatu nilai cocok/serupa dengan nilai yang dicarinya. Dalam program ini, pengguna menginput NIM di dalam slot yang tersedia lalu sistemnya akan membandingkan NIM itu dengan setiap NIM yang terdaftar dalam program. Ia akan terus lanjut membandingkan NIM yang dicarinya tersebut sampai ia mencocokkan nilai NIM yang dicari dengan NIM target. Setelah cocok, sistem akan menampilkannya di terminal


## Laporan
Program saya dapat dieksekusi dengan baik, untuk datanya ada di dalam pengujian.md

Program berjalan sesuai yang diharapkan, tanpa error maupun kesalahan dalam segi pengurutan, pencarian, penampilan, dan lain sebagainya. 

Berikut eksekusi programnya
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
Masukkan NIM: 120
Masukkan umur: 18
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

 Status Kehadiran: H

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
NIM: 120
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

 Mencatat Absensi Sesi ke-2
 Nama: Dimas

 Status Kehadiran: H

 Nama: Budi

 Status Kehadiran: H

 Nama: Eka

 Status Kehadiran: H

 Nama: Ahmad

 Status Kehadiran: H

 Nama: Citra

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
Nama: Dimas
Sesi 1: H
Sesi 2: H
Nama: Budi
Sesi 1: H
Sesi 2: H
Nama: Eka
Sesi 1: H
Sesi 2: H
Nama: Ahmad
Sesi 1: H
Sesi 2: H
Nama: Citra
Sesi 1: H
Sesi 2: H
Nama: Olga
Sesi 1: H
Sesi 2: H
Absen Mahasiswa Aktif
1. Tambah mahasiswa
2. Tampilkan mahasiswa
3. Absensi mahasiswa
4. Tampilkan absensi
5. Cari mahasiswa
6. Urutkan Mahasiswa berdasarkan NIM
7. Keluar
Masukkan pilihan: 5
Masukkan NIM yang dicari: 120
Nama: Olga
NIM: 120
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