void statistik_tes() {
    int i;
    int total = 0;
    int tertinggi, terendah;
    int index_tertinggi = 0;
    int index_terendah = 0;
    float rata_rata;

    printf("\n========== STATISTIK TES ==========\n");

    if (total_tes == 0) {
        printf("Belum ada data untuk ditampilkan.\n");
    } else {
        tertinggi = data[0].persentase;
        terendah = data[0].persentase;

        for (i = 0; i < total_tes; i++) {
            total = total + data[i].persentase;

            if (data[i].persentase > tertinggi) {
                tertinggi = data[i].persentase;
                index_tertinggi = i;
            }

            if (data[i].persentase < terendah) {
                terendah = data[i].persentase;
                index_terendah = i;
            }
        }

        rata_rata = (float) total / total_tes;

        printf("Jumlah Tes : %d\n", total_tes);
        printf("Rata-rata  : %.2f%%\n", rata_rata);

        printf("\nHasil Tertinggi\n");
        printf("Nama       : %s & %s\n", data[index_tertinggi].namacewek, data[index_tertinggi].namacowok);
        printf("Persentase : %d%%\n", tertinggi);

        printf("\nHasil Terendah\n");
        printf("Nama       : %s & %s\n", data[index_terendah].namacewek, data[index_terendah].namacowok);
        printf("Persentase : %d%%\n", terendah);
    }

    printf("========================================\n");
}