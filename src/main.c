#include <stdio.h>
#include <string.h>

struct Siswa{
    int nim;
    char nama[50];
    int umur;
};

void tampilSiswa(struct Siswa siswa[], int jumlah){
    if (jumlah == 0){
    printf("Belum ada mahasiswa tercatat\n");
    return;
    }
    printf("Absen Mahasiswa Aktif\n");
    for (int i = 0; i< jumlah; i++){
         printf("Nama: %s\n", siswa[i].nama);
   printf("NIM: %d\n", siswa[i].nim);
   printf("Umur: %d\n", siswa[i].umur);
    }
}

void tambahSiswa(struct Siswa siswa[], int *jumlah){
    
    if (*jumlah >= 20){
        printf("Kapasitas mahasiswa penuh!\n");
        return;
    }
    
    printf("Masukkan Nama: ");
    scanf("%49s", siswa[*jumlah].nama);
    printf("Masukkan NIM: ");
    scanf("%d", &siswa[*jumlah].nim);
    printf("Masukkan umur: ");
    scanf("%d", &siswa[*jumlah].umur);
    (*jumlah)++;

    
    }

void catatAbsensi (struct Siswa siswa[], char absensi [][10], int jumlah, int *jumlahSesi){

if (jumlah == 0){
    printf("Belum ada mahasiswa tercatat\n");
    return;
    }

if (*jumlahSesi >= 10){
    printf("Batas maksimal sesi telah tercapai\n");
    return;
   }
    printf ("\n Mencatat Absensi Sesi ke-%d", *jumlahSesi + 1);

for (int i = 0; i < jumlah; i++){
    printf("\n Nama: %s\n", siswa[i].nama);
    printf("\n Status Kehadiran: ");
    scanf(" %c", &absensi[i][*jumlahSesi]);
    
    while(absensi[i][*jumlahSesi] != 'H' && absensi[i][*jumlahSesi] != 'A' && absensi[i][*jumlahSesi] != 'I' && absensi[i][*jumlahSesi] != 'S'){
    printf("Status tidak valid. Masukkan status kehadiran: ");
    scanf(" %c", &absensi[i][*jumlahSesi]);
}
}
(*jumlahSesi)++;
printf("Absensi berhasil dicatat.\n");
}

void tampilAbsensi(struct Siswa siswa[], char absensi[][10], int jumlah, int jumlahSesi){
if (jumlah == 0){
printf("Belum ada mahasiswa terdaftar\n");
return;
}
if (jumlahSesi == 0){
printf("Belum ada data absensi");
return;
}
printf("Rekap Absen Mahasiswa\n");
for(int i = 0; i < jumlah; i++){
printf("Nama: %s\n", siswa[i].nama);
for(int j = 0; j < jumlahSesi; j++){
printf("Sesi %d: %c\n", j+1, absensi[i][j]);
}
}

}

void cariSiswa(struct Siswa siswa[], int jumlah){
if (jumlah == 0){
    printf("Belum ada mahasiswa tercatat\n");
    return;
    }
int cariNIM;
int ditemukan = 0;
printf("Masukkan NIM yang dicari: ");
scanf("%d", &cariNIM);
for(int i = 0; i < jumlah; i++){
if (siswa[i].nim == cariNIM){
printf("Nama: %s\n", siswa[i].nama);
printf("NIM: %d\n", siswa[i].nim);
printf("Umur: %d\n", siswa[i].umur);
ditemukan = 1;
break;
}
}
if (ditemukan == 0){
printf("Mahasiswa tidak ditemukan.\n");
}
}

void urutkanSiswa(struct Siswa siswa[], char absensi[][10], int jumlah){
if (jumlah < 2){
    printf("Data mahasiswa belum cukup untuk diurutkan\n");
    return;
    }
struct Siswa Stemp;
char tempAbsensi[10];
for (int i = 0; i < jumlah - 1; i++){
for (int j = 0; j < jumlah - i - 1; j++){

if(siswa[j].nim > siswa[j+1].nim){
Stemp = siswa[j];
siswa [j] = siswa[j+1];
siswa[j+1] = Stemp;

for(int k = 0; k< 10; k++){
tempAbsensi[k] = absensi [j][k];
absensi [j][k] = absensi [j+1][k];
absensi [j+1][k] = tempAbsensi[k];
}
}
}
}
printf("Mahasiswa berhasil diurutkan berdasarkan NIM\n");
}

int main(){
    struct Siswa siswa[20];
    int jumlah = 5;
    int pilihan;
    char absensi[20][10];
    for (int i = 0; i < 20; i++){
    for (int j = 0; j < 10; j++){
    absensi [i][j]= '-';
    }
    }
    int jumlahSesi = 0;

      siswa[0].nim = 106;
   siswa[0].umur = 19;
   strcpy(siswa[0].nama, "Ahmad");

   siswa[1].nim = 104;
   siswa[1].umur = 20;
   strcpy(siswa[1].nama, "Budi");

    siswa[2].nim = 109;
   siswa[2].umur = 18;
   strcpy(siswa[2].nama, "Citra");

    siswa[3].nim = 103;
   siswa[3].umur = 19;
   strcpy(siswa[3].nama, "Dimas");

    siswa[4].nim = 105;
   siswa[4].umur = 20;
   strcpy(siswa[4].nama, "Eka");
   
   do{
   
   printf ("Absen Mahasiswa Aktif\n");
   printf ("1. Tambah mahasiswa\n");
   printf ("2. Tampilkan mahasiswa\n");
   printf ("3. Absensi mahasiswa\n");
   printf ("4. Tampilkan absensi\n");
   printf ("5. Cari mahasiswa\n");
   printf ("6. Urutkan Mahasiswa berdasarkan NIM\n");
   printf ("7. Keluar\n");
   printf ("Masukkan pilihan: ");
   scanf ("%d", &pilihan);
   
   switch (pilihan){
   case 1: 
           tambahSiswa(siswa, &jumlah);
           break;
   case 2:
           tampilSiswa(siswa, jumlah);
           break;
   case 3:
           catatAbsensi(siswa, absensi, jumlah, &jumlahSesi);  
           break;
           
   case 4:
           tampilAbsensi(siswa, absensi, jumlah, jumlahSesi);
           break;
   
   case 5:
           cariSiswa(siswa, jumlah);
           break;
   
   case 6:
   
           urutkanSiswa(siswa, absensi, jumlah);
           break;
   
   case 7:
           printf("Program selesai\n");  
           break;
           
   default:
           printf("Masukkan tidak valid\n");
           break;
   }
   } 
   while (pilihan!= 7);
   
   
   return 0;
}