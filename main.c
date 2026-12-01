#include <stdio.h>

#define MAX_TES 50

struct Hasil_tes
{
    char namacewek[100];
    char namacowok[100];
    int persentase;
    char kategori [100];
};

// beberapa data yang dah tersimpan (biar gak kosong aja)
    struct Hasil_tes data[MAX_TES] = {
    {"Nia", "Ari", 24, "Kurang Cocok"},
    {"Rina", "Rizky", 45, "Cukup Cocok"},
    {"Meimei", "Mail", 73, "Cocok"},
    {"Bella", "Daffa", 82, "Sangat Cocok"}
};

int total_tes = 4;
    
#include "tes_kecocokan.h"
#include "riwayat_tes.h"
#include "cari_hasil.h"
#include "statistik.h"
#include "tentang.h"

int main() {
    int pilihan;
    FILE *file;

    file = fopen("riwayat_teks.txt", "r");

if (file != NULL) {
    char baris[200];
    int i;

    for (i = 0; i < 4; i++) {
        fgets(baris, 200, file);
    }

    while (total_tes < MAX_TES) {
        if (fscanf(file,
            " HASIL TES KE-%*d\n"
            "----------------------------------------\n"
            "Nama Cewek  : %99[^\n]\n"
            "Nama Cowok  : %99[^\n]\n"
            "Persentase  : %d%%\n"
            "Kategori    : %99[^\n]\n"
            "========================================\n",
            data[total_tes].namacewek, data[total_tes].namacowok,
            &data[total_tes].persentase, data[total_tes].kategori) != 4) {
            break;
        }

        total_tes++;
    }

    fclose(file);
}

    do {
        printf("\n==============================\n");
        printf("|--------- PAIRFECT ---------|\n");
        printf("==============================\n");
        printf("|  Find Your Perfect Match!  |\n");
        printf("==============================\n");
        printf("| 1. Mulai Tes               |\n");
        printf("| 2. Riwayat Tes             |\n");
        printf("| 3. Cari Tes                |\n");
        printf("| 4. Statistik Tes           |\n");
        printf("| 5. Tentang Program         |\n");
        printf("| 0. Keluar                  |\n");
        printf("==============================\n");
        printf("Pilihan : ");

         if (scanf("%d", &pilihan) != 1) {
            printf("Input harus berupa bilangan bulat!\n");

            while (getchar() != '\n');
            pilihan = -1;
        } else {
            if (getchar() != '\n') {
                printf("Input tidak valid!\n");

                while (getchar() != '\n');
                pilihan = -1;
            }
        }

        switch (pilihan)
        {
        case 1:
            tes_kecocokan();
            break;
        case 2:
            riwayat_tes();
            break;
        case 3:
            cari_hasil();
            break;
        case 4:
            statistik_tes();
            break;
        case 5:
            tentang_program();
            break;
        case 0:
            printf("Terima kasih telah menggunakan Pairfect, semoga harimu menyenangkan:D");
            break;
        default:
            printf("Pilihan tidak valid!");
        }
    } while(pilihan != 0);

    return 0;
}