void riwayat_tes() {
    int i;

    printf("\n========== RIWAYAT TES ==========\n");

    if (total_tes == 0) {
        printf("Belum ada riwayat tes.\n");
    } else {
        for (i = 0; i < total_tes; i++) {
            printf("\nHasil Tes Ke-%d\n", i + 1);
            printf("----------------------------------------\n");
            printf("Nama Cewek  : %s\n", data[i].namacewek);
            printf("Nama Cowok  : %s\n", data[i].namacowok);
            printf("Persentase  : %d%%\n", data[i].persentase);
            printf("Kategori    : %s\n", data[i].kategori);
        }
    }

    printf("========================================\n");
}