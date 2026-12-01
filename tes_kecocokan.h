// 1. ubah huruf menjadi huruuf kecil (agustina)
char huruf_kecil(char huruf) {
    if (huruf >= 'A' && huruf <= 'Z') {
        return huruf + 32;
    }
    return huruf;
}

// 2. validasi nama, hanya huruf dan spasi (agustina)
int validasi_nama(char nama[]) {
    int i;
    int ada_huruf = 0;

    for (i = 0; nama[i] != '\0'; i++) {
        if ((nama[i] >= 'A' && nama[i] <= 'Z') || (nama[i] >= 'a' && nama[i] <= 'z')) {
            ada_huruf = 1;
        } else if (nama[i] != ' ') {
            return 0;
        }
    }

    return ada_huruf;
}

// 3. menghitung jumlah kemunculan setiap huruf gabungan nama (vibri)
int hitung_huruf(char nama[], int angka[]) {
    int i, j, jumlah, sudah_ada;
    int posisi = 0;
    char huruf;

    printf("\n========== PERHITUNGAN HURUF ==========\n");

    for (i = 0; nama[i] != '\0'; i++) {
        huruf = huruf_kecil(nama[i]);

        if (huruf >= 'a' && huruf <= 'z') {
            sudah_ada = 0;

            for (j = 0; j < i; j++) {
                if (huruf_kecil(nama[j]) == huruf) {
                    sudah_ada = 1;
                    break;
                }
            }

            if (sudah_ada == 0) {
                jumlah = 0;

                for (j = 0; nama[j] != '\0'; j++) {
                    if (huruf_kecil(nama[j]) == huruf) {
                        jumlah++;
                    }
                }

                printf("%c = %d\n", huruf, jumlah);

                angka[posisi] = jumlah;
                posisi++;
            }
        }
    }

    return posisi;
}

// 4. menghitung kecocokan berdasarkan jumlah kemunculan huruf (vibri)
int hitung_kecocokan(int angka[], int jumlah) {
    int i, hasil;
    int kiri, kanan;

    printf("\n========== PROSES PERHITUNGAN ==========\n");
    printf("Angka awal: ");

    for (i = 0; i < jumlah; i++) {
        printf("%d ", angka[i]);
    }

    printf("\n");

    if (jumlah == 0) {
        return 0;
    }

    while (jumlah > 2) {
        printf("\nPenjumlahan angka dari kedua ujung:\n");

        for (i = 0; i < jumlah / 2; i++) {
            kiri = angka[i];
            kanan = angka[jumlah - 1 - i];

            angka[i] = (kiri + kanan) % 10;

            printf("%d + %d = %d -> %d\n",
                   kiri, kanan, kiri + kanan, angka[i]);
        }

        if (jumlah % 2 == 1) {
            printf("Angka tengah %d tetap dibawa.\n",
                   angka[jumlah / 2]);
        }

        jumlah = (jumlah + 1) / 2;

        printf("Hasil putaran: ");
        for (i = 0; i < jumlah; i++) {
            printf("%d ", angka[i]);
        }
        printf("\n");
    }

    if (jumlah == 1) {
        hasil = angka[0];
    } else {
        hasil = angka[0] * 10 + angka[1];
    }

    printf("\nPersentase akhir: %d%%\n", hasil);

    return hasil;
}

// 5. menentukan kategori berdasarkan persentase (agustina)
void tentukan_kategori(int persentase, char kategori[]) {
    int i;
    char *teks;

    if (persentase >= 80) {
        teks = "Sangat Cocok";
    } else if (persentase >= 60) {
        teks = "Cocok";
    } else if (persentase >= 40) {
        teks = "Cukup Cocok";
    } else if (persentase >= 20) {
        teks = "Kurang Cocok";
    } else {
        teks = "Tidak Cocok";
    }

    for (i = 0; teks[i] != '\0'; i++) {
        kategori[i] = teks[i];
    }

    kategori[i] = '\0';
}

// 6. menampilkan hasil tes (renata)
void tampilkan_hasil() {
    printf("\n========================================\n");
    printf("              HASIL TES\n");
    printf("----------------------------------------\n");
    printf("Nama Cewek  : %s\n", data[total_tes].namacewek);
    printf("Nama Cowok  : %s\n", data[total_tes].namacowok);
    printf("Persentase  : %d%%\n", data[total_tes].persentase);
    printf("Kategori    : %s\n", data[total_tes].kategori);
    printf("========================================\n");
}

// 7. menyimpan data ke file handling (riza)
void simpan_data_file() {
    FILE *file;
    int i;

    file = fopen("riwayat_teks.txt", "w");

    if (file != NULL) {
        fprintf(file, "========================================\n");
        fprintf(file, "              PAIRFECT\n");
        fprintf(file, "        Find Your Perfect Match!\n");
        fprintf(file, "========================================\n");

        for (i = 0; i < total_tes; i++) {
            fprintf(file, "             HASIL TES KE-%d\n", i + 1);
            fprintf(file, "----------------------------------------\n");
            fprintf(file, "Nama Cewek  : %s\n", data[i].namacewek);
            fprintf(file, "Nama Cowok  : %s\n", data[i].namacowok);
            fprintf(file, "Persentase  : %d%%\n", data[i].persentase);
            fprintf(file, "Kategori    : %s\n", data[i].kategori);
            fprintf(file, "========================================\n");
        }

        fclose(file);
    }
}

// 8. menjalankan tes kecocokan
void tes_kecocokan() {
    char gabungan[200];
    int angka[26];
    int jumlah, i, posisi = 0;

    struct Hasil_tes *hasil;

    if (total_tes >= MAX_TES) {
        printf("\nRiwayat tes sudah penuh!\n");
        return;
    }

    hasil = &data[total_tes];

    printf("\n========== MULAI TES ==========\n");

    printf("Masukkan nama cewek: ");
    fgets((*hasil).namacewek, 100, stdin);

    for (i = 0; (*hasil).namacewek[i] != '\0'; i++) {
        if ((*hasil).namacewek[i] == '\n') {
            (*hasil).namacewek[i] = '\0';
            break;
        }
    }

    while (validasi_nama((*hasil).namacewek) == 0) {
        printf("Nama tidak valid! Gunakan huruf saja.\n");
        printf("Masukkan nama cewek: ");

        fgets((*hasil).namacewek, 100, stdin);

        for (i = 0; (*hasil).namacewek[i] != '\0'; i++) {
            if ((*hasil).namacewek[i] == '\n') {
                (*hasil).namacewek[i] = '\0';
                break;
            }
        }
    }

    printf("Masukkan nama cowok: ");
    fgets((*hasil).namacowok, 100, stdin);

    for (i = 0; (*hasil).namacowok[i] != '\0'; i++) {
        if ((*hasil).namacowok[i] == '\n') {
            (*hasil).namacowok[i] = '\0';
            break;
        }
    }

    while (validasi_nama((*hasil).namacowok) == 0) {
        printf("Nama tidak valid! Gunakan huruf saja.\n");
        printf("Masukkan nama cowok: ");

        fgets((*hasil).namacowok, 100, stdin);

        for (i = 0; (*hasil).namacowok[i] != '\0'; i++) {
            if ((*hasil).namacowok[i] == '\n') {
                (*hasil).namacowok[i] = '\0';
                break;
            }
        }
    }

    for (i = 0; (*hasil).namacewek[i] != '\0'; i++) {
        gabungan[posisi] = (*hasil).namacewek[i];
        posisi++;
    }

    for (i = 0; (*hasil).namacowok[i] != '\0'; i++) {
        gabungan[posisi] = (*hasil).namacowok[i];
        posisi++;
    }

    gabungan[posisi] = '\0';

    printf("\nNama gabungan: %s\n", gabungan);

    jumlah = hitung_huruf(gabungan, angka);

    (*hasil).persentase = hitung_kecocokan(angka, jumlah);

    tentukan_kategori((*hasil).persentase, (*hasil).kategori);

    tampilkan_hasil();

    total_tes++;

    simpan_data_file();
}