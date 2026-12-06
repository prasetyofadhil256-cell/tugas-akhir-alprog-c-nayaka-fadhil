#include <stdio.h>
#include <string.h>

struct Siswa{
    int nim;
    char nama[50];
    int umur;
};

void tampilSiswa(struct Siswa siswa[], int jumlah){
    printf("Absen Mahasiswa Aktif");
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

int main(){
    struct Siswa siswa[20];
    int jumlah = 5;

      siswa[0].nim = 101;
   siswa[0].umur = 19;
   strcpy(siswa[0].nama, "Ahmad");

   siswa[1].nim = 102;
   siswa[1].umur = 20;
   strcpy(siswa[1].nama, "Budi");

    siswa[2].nim = 103;
   siswa[2].umur = 18;
   strcpy(siswa[2].nama, "Citra");

    siswa[3].nim = 104;
   siswa[3].umur = 19;
   strcpy(siswa[3].nama, "Dimas");

    siswa[4].nim = 105;
   siswa[4].umur = 20;
   strcpy(siswa[4].nama, "Eka");

    tampilSiswa(siswa, jumlah);

    tambahSiswa(siswa, &jumlah);
   
   tampilSiswa(siswa, jumlah);

    
   return 0;
}