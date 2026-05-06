#include <stdio.h>
#include <string.h>

#define MAX_SISWA 100
#define MAX_NAMA 50

// Struktur untuk menyimpan data siswa
typedef struct {
    char nama[MAX_NAMA];
    int nilai;
    char status[20];
} Siswa;

int main() {
    Siswa siswa[MAX_SISWA];
    int jumlah_siswa;
    int total_nilai = 0;
    float rata_rata;
    
    // 1. Input jumlah siswa
    printf("Masukkan jumlah siswa: ");
    scanf("%d", &jumlah_siswa);
    getchar(); // Membersihkan buffer
    
    // 2. Input data siswa
    for(int i = 0; i < jumlah_siswa; i++) {
        printf("\nSiswa ke-%d\n", i+1);
        printf("Nama: ");
        fgets(siswa[i].nama, MAX_NAMA, stdin);
        siswa[i].nama[strcspn(siswa[i].nama, "\n")] = 0; // Hapus newline
        
        printf("Nilai: ");
        scanf("%d", &siswa[i].nilai);
        getchar(); // Membersihkan buffer
        
        // 3. Tentukan status kelulusan
        if(siswa[i].nilai >= 75) {
            strcpy(siswa[i].status, "Lulus");
        } else {
            strcpy(siswa[i].status, "Tidak Lulus");
        }
        
        // Hitung total nilai
        total_nilai += siswa[i].nilai;
    }
    
    // 4. Hitung rata-rata
    rata_rata = (float)total_nilai / jumlah_siswa;
    
    // 5. Tampilkan laporan
    printf("\n=== HASIL ===\n");
    for(int i = 0; i < jumlah_siswa; i++) {
        printf("%s - %d - %s\n", 
               siswa[i].nama, 
               siswa[i].nilai, 
               siswa[i].status);
    }
    
    printf("\nRata-rata kelas: %.2f\n", rata_rata);
    
    return 0;
}