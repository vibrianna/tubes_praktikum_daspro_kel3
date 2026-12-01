int banding_nama(char nama1[], char nama2[]) {
    int i = 0;

    while (nama1[i] != '\0' && nama2[i] != '\0') {
        if (huruf_kecil(nama1[i]) != huruf_kecil(nama2[i])) {
            return 0;
        }
        i++;
    }
    return nama1[i] == nama2[i];
}

void cari_hasil() {
    char nama_dicari[100];
    int i;
    int ditemukan = 0;

    printf("\n========== CARI HASIL TES ==========\n");
    printf("Masukkan nama yang dicari: ");
    fgets(nama_dicari, 100, stdin);

    for (i = 0; nama_dicari[i] != '\0'; i++) {
        if (nama_dicari[i] == '\n') {
            nama_dicari[i] = '\0';
            break;
        }
    }

    for (i = 0; i < total_tes; i++) {
        if (banding_nama(nama_dicari, data[i].namacewek) || banding_nama(nama_dicari, data[i].namacowok)) {
            printf("\nHasil Tes Ke-%d\n", i + 1);
            printf("----------------------------------------\n");
            printf("Nama Cewek  : %s\n", data[i].namacewek);
            printf("Nama Cowok  : %s\n", data[i].namacowok);
            printf("Persentase  : %d%%\n", data[i].persentase);
            printf("Kategori    : %s\n", data[i].kategori);
            ditemukan = 1;
        }
    }

    if (ditemukan == 0) {
        printf("Nama tidak ditemukan!\n");
    }

    printf("========================================\n");
}