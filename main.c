#include <stdio.h>

#define MAX_TES 50

struct Hasil_tes
{
    char namacewek[100];
    char namacowok[100];
    int persentase;
    char kategori [100];
};

#include "tes_kecocokan.h"
#include "riwayat_tes.h"
#include "cari_hasil.h"
#include "statistik.h"
#include "tentang.h"

int main() {
    struct Hasil_tes data[MAX_TES];
    int total_tes = 0;
    int pilihan;

    do {
        printf("\n---------- PAIRFECT ----------\n");
        printf("| Find Your Perfect Match! |\n");
        printf("1. Mulai Tes\n");
        printf("2. Riwayat Tes\n");
        printf("3. Cari Tes\n");
        printf("4. Statistik Tes\n");
        printf("5. Tentang Program\n");
        printf("0. Keluar\n");
        printf("Pilihan : ");

        scanf("%d", &pilihan);
        getchar();

        switch (pilihan)
        {
        case 1:
            tes_kecocokan();
            break;
        case 2:
            riwayat_tes();
            break;
        case 3:
            cari_tes();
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