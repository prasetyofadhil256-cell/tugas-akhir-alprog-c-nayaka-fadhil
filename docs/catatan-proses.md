## Progres harian

Jumat, 27 November - Minggu, 29 November
Pekerjaan yang dilakukan:
- Mempelajari tipe data, struct, dll
Menghubungkan VSCode dengan repositori Github
Kendala/Keputusan:
Kendala:
- Menyetting dan menghubungan VSCode dengan Github
Keputusan:
- Melihat caranya di Youtube dan bertanya di Google
Perubahan yang dibuat: 
- Mempelajari materi terkait lebih lanjut dengan bantuan AI

Senin, 30 November 2026
Pekerjaan yang dilakukan:
- Membuat tipe data struct yanng berisi atribut NIM, umur, dan nama
- Menambahkan 5 data mahasiswa sebagai data awal program
Kendala/Keputusan:
Kendala:
- Menentukan cara menyimpan informasi mahasiswa dalam satu data
Keputusan:
- Memutuskan untuk menggunakan struct agar dapat dipanggil di dalam operasi fungsi
- Menambahkan switch pada int main sebagai basis dan sistem untuk menu
Perubahan yang dibuat:
- Mengawali program
- Menambahkan 5 data yang menjadi data awal untuk program
- Menuliskan struct yang berisi Nama, NIM, dan umur
- Menambahkan switch pada int main()

Selasa, 1 Desember 2026
Pekerjaan yang dilakukan:
- Membuat fungsi sebagai pilihan 1 untuk menu (void tampilSiswa)
- Menggunakan looping for untuk menampilkan semua data mahasiswa yang terdaftar/tersedia
- Menambahkan fungsi tersebut ke dalam case switch sebagai pilihan menu
Kendala/Keputusan:
Kendala:
- Fungsi perlu menampilkan data yang berulang (data seluruh mahasiwa)
Keputusan:
- Mengggunakan loop for agar semua data dapat ditampilkan berdasarkan nilai jumlah
Perubahan yang dibuat:
- Menambahkan fungsi tampilSiswa()
- Menambahkan tampilan teks jika belum ada data mahasiswa
- Menambahkan fungsi ke dalam case switch 1

Rabu, 2 Desember 2026
Pekerjaan yang dilakukan:
- Membuat fungsi pilihan 2 menu [void tambahSiswa()]
- Menambahkan input Nama, NIM, dan umur
- Menambahkan kapasitas setelah penambahan data dengan pointer
- Menambahkan fungsi tersebut ke dalam case switch sebagai pilihan menu
Kendala/Keputusan:
Kendala:
- Variabel jumlah harus disesuaikan pada int main ()
Keputusan:
- Mempelajari pointer agar fungsi dapat merubah variabel asli dari alamatnya
Perubahan yang dibuat:
- Menambahkan fungsi tambahSiswa()
- Menambah kapasitas data dari 5 menjadi 20
- Menggunakan pointer untuk memperbarui jumlah mahasiswa setelah penambahan data mahasiswa
- Menambahkan fungsi tersebut kedalam case switch 2

Kamis, 3 Deseember 2026
Pekerjaan yang dilakukan:
- Menambahkan fungsi menu ke-3 [catatAbsensi()]
- Menentukan status kehadiran yakni H, A, I, S
- Menggunakan array dua dimensi untuk pengelolaan data kehadiran per sesi
- Menambahkan fungsi tersebut ke dalam case switch sebagai pilihan menu
Kendala/Keputusan:
Kendala:
- Setiap mahasiswa perlu memiliki data kehadiran yang memiliki tempatnya tersendiri
Keputusan:
- Mempelajari dan menggunakan Array Dua Dimensi (absensi[20][10]) agar dapat diatur dan disajikan dengan baris dan kolom
Perubahan yang dibuat:
- Menambahkan fungsi catatAbsensi
- Menambahkan array 2 dimensi untuk menyimpan data absensi
- Menambahkan fungsi tersebut ke dalam case switch 3

Jumat, 4 Desember 2026
Pekerjaan yang dilakukan:
- Menambahkan fitur ke 4 menu [tampilAbsensi()]
- Menampilkan data absensi mahasiswa yang telah ditambahkan
Menggunakan looping untuk menampilkan rekap kehadiran
- Menambahkan fungsi tersebut ke dalam case switch sebagai pilihan menu
Kendala/Keputusan:
Kendala:
- Diperlukan perulangan untuk menampilkan rekap keseluruhan data kehadiran mahasiswa
Keputusan:
- Menggunakan perulangan loop agar data absensi selurh mahasiswa dapat ditampilkan
Perubahan yang dibuat:
- Menambahkan fungsi tampilAbsensi()
- Menggunakan looping for untuk menampilkan rekap kehadiran
- Menambahkan fungsi ke dalam case switch 4

Sabtu, 5 Desember 2026
Pekerjaan yang dilakukan:
- Menambahkan fungsi ke-5 [cariSiswa()]
- Menambahkan tulisan jika NIM ditemukan atau tidak ditemukan
- Menambahkan fungsi tersebut ke dalam case switch sebagai pilihan menu
Kendala/Keputusan:
Kendala:
-Proses pencarian harus memeriksa setiap data mahasiswa dari NIM yang dicar dari awal sampai akhir
Keputusan:
- Menggunakan Linear Searching yang dimana sistem akan terus memeriksa setiap data sampai NIM yang dicari sesuai dengan nilainya
Perubahan yang dibuat:
- Menambahkan fungsi cariSiswa()
- Menggunakan Linear Searching sebagai metode pencarian sistem
- Menambahkan tampilan jika NIM ditemukan/tidak ditemukan
- Menambaghkan fungsi tersebut ke dalam case switch ke-5

Minggu, 6 Desember 2026
Pekerjaan yang dilakukan:
- Menambahkan fungsi ke-6 menu [urutkanSiswa()]
- Menggunakan Sorting untuk mengurutkan mahasiswa berdasarkan NIM dari terendah ke tertinggi 
- Menambahkan fungsi tersebut ke dalam case switch sebagai pilihan menu
Kendala/Keputusan:
Kendala:
- Pengurutan mahasiswa tidak boleh membuat riwayat absensi terkait tertukar/tidak ikut terurutkan
Keputusan:
- Menambahkan looping dan menggunakan pengurutan kembali agar data kehadiran terikat dengan data mahasiswa
- Menggunakan Bubble Sorting karena sesuai dengan kebutuhan program 
Perubahan yang dibuat:
- Menambahkan fungsi urutkanSiswa()
- Menambahkan proses pertukaran data mahasiswa berdasarkan NIM dan data kehadiran terikat dengan data mahasiswa
- Menambahkan fungsi tersebut ke dalam case switch ke-6

Senin, 7 Desember 2026
Pekerjaan yang dilakukan:
- Menambahkan judul dan menambahkan opsi keluar dan pilihan salah untuk switch
- Mebuliskan laporan-laporan yang terkait dengan project
Kendala/Keputusan:
Kendala:
- Program glitch pada saat Run without Debugging (terus menampilkan menu non-stop)
Keputusan:
- Mempelajari cara eksekusi program di dalam terminal bawaan VSCode (menggunakan kode)
Perubahan yang dibuat:
- Menambahkan judul program, menambahkan opsi keluar dan salah menginput nomor untuk switch
- Mempelajari bagaimana cara mengeksekusi kode dengan terminal bawaan VSCode