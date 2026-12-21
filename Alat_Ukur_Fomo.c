#include <stdio.h>
#include <string.h>

#define MAKS_DATA 100
#define JUMLAH_SOAL 15

struct Responden {
    char nama[25];
    char nim[20];
    int umur;
    char gender[10];
    int jawaban[JUMLAH_SOAL];
    int totalSkor;
    char interpretasi[30];
};

/* Bersihkan sisa enter / input nyangkut di keyboard */
void bersihkanBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) { 
        // do nothing, just consume the characters
    }
}

/* Fungsi searching: cek apakah nama sudah ada (case-sensitive) */
int cariNama(struct Responden data[], int jumlah, char namaDicari[]) {
    int i;
    for (i = 0; i < jumlah; i++) {
        if (strcmp(data[i].nama, namaDicari) == 0) {
            return i; /* ketemu di index i */
        }
    }
    return -1; /* belum ada */
}

/* Bubble sort berdasarkan nama ascending */
void bubbleSortNama(struct Responden data[], int jumlah) {
    int i, j;
    struct Responden sementara;

    for (i = 0; i < jumlah - 1; i++) {
        for (j = 0; j < jumlah - 1 - i; j++) {
            if (strcmp(data[j].nama, data[j + 1].nama) > 0) {
                sementara = data[j];
                data[j] = data[j + 1];
                data[j + 1] = sementara;
            }
        }
    }
}

/* Bubble sort berdasarkan umur ascending */
void bubbleSortUmur(struct Responden data[], int jumlah) {
    int i, j;
    struct Responden sementara;

    for (i = 0; i < jumlah - 1; i++) {
        for (j = 0; j < jumlah - 1 - i; j++) {
            if (data[j].umur > data[j + 1].umur) {
                sementara = data[j];
                data[j] = data[j + 1];
                data[j + 1] = sementara;
            }
        }
    }
}

/* Fitur searching: cari responden berdasarkan nama atau NIM */
void searchData(struct Responden data[], int jumlah) {
    int pilihan = 0;
    char kataCari[30];
    int i, j, ketemu = 0;

    if (jumlah == 0) {
        printf("\nNo Data\n");
        return;
    }

    printf("\nSearch by:\n");
    printf("1. Name\n");
    printf("2. NIM\n");
    printf("Your choice: ");
    if (scanf("%d", &pilihan) != 1) {
        bersihkanBuffer();
        printf("Invalid input.\n");
        return;
    }
    bersihkanBuffer();

    if (pilihan == 1) {
        printf("Masukkan Nama yang dicari: ");
        if (fgets(kataCari, sizeof(kataCari), stdin) == NULL) {
            return;
        }
        size_t len = strlen(kataCari);
        if (len > 0 && kataCari[len - 1] == '\n') {
            kataCari[len - 1] = '\0';
        }
    } else if (pilihan == 2) {
        printf("Masukkan NIM yang dicari: ");
        scanf("%19s", kataCari);
        bersihkanBuffer();
    } else {
        printf("Invalid choice.\n");
        return;
    }

    for (i = 0; i < jumlah; i++) {
        if ((pilihan == 1 && strcmp(data[i].nama, kataCari) == 0) ||
            (pilihan == 2 && strcmp(data[i].nim, kataCari) == 0)) {
            if (ketemu == 0) {
                printf("\nData ditemukan!\n");
            }
            ketemu = 1;
            printf("Name           : %s\n", data[i].nama);
            printf("NIM            : %s\n", data[i].nim);
            printf("Age            : %d\n", data[i].umur);
            printf("Gender         : %s\n", data[i].gender);
            printf("Responses      : ");
            for (j = 0; j < JUMLAH_SOAL; j++) {
                printf("Q%d=%d ", j + 1, data[i].jawaban[j]);
            }
            printf("\n");
            printf("Total Score    : %d\n", data[i].totalSkor);
            printf("Interpretation : %s\n", data[i].interpretasi);
            printf("--------------------------------------------------------------------\n");
        }
    }

    if (ketemu == 0) {
        printf("\nData tidak ditemukan!\n");
    }
}

/* Tentukan interpretasi FOMO dari total skor (15 - 60) */
void hitungInterpretasi(int skor, char hasil[]) {
    if (skor <= 15) {
        strcpy(hasil, "Normal");
    } else if (skor <= 30) {
        strcpy(hasil, "FOMO Ringan");
    } else if (skor <= 45) {
        strcpy(hasil, "FOMO Sedang");
    } else {
        strcpy(hasil, "FOMO Brutal");
    }
}

/* Simpan semua data ke file txt agar tetap ada saat program dibuka lagi */
void simpanKeFileTxt(struct Responden data[], int jumlah) {
    FILE *fp = fopen("data_screening.txt", "w");
    int i, j;

    if (fp == NULL) {
        printf("Gagal membuka data_screening.txt\n");
        return;
    }

    fprintf(fp, "jumlah responden = %d\n", jumlah);
    for (i = 0; i < jumlah; i++) {
        fprintf(fp, "%s | %s | %d | %s | %d | %s",
                data[i].nama,
                data[i].nim,
                data[i].umur,
                data[i].gender,
                data[i].totalSkor,
                data[i].interpretasi);

        for (j = 0; j < JUMLAH_SOAL; j++) {
            fprintf(fp, " | %d", data[i].jawaban[j]);
        }
        fprintf(fp, "\n");
    }

    fclose(fp);
}

/* Baca data lama dari file txt saat program mulai */
int bacaDariFileTxt(struct Responden data[]) {
    FILE *fp = fopen("data_screening.txt", "r");
    int jumlah = 0;
    int i, j;

    if (fp == NULL) {
        return 0; /* belum ada file, berarti 0 data */
    }

    if (fscanf(fp, "jumlah responden = %d", &jumlah) != 1) {
        fclose(fp);
        return 0;
    }

    if (jumlah > MAKS_DATA) {
        jumlah = MAKS_DATA;
    }

    for (i = 0; i < jumlah; i++) {
        fscanf(fp, " %24[^|] | %19[^|] | %d | %9[^|] | %d | %29[^|]",
               data[i].nama,
               data[i].nim,
               &data[i].umur,
               data[i].gender,
               &data[i].totalSkor,
               data[i].interpretasi);

        int lenNama = strlen(data[i].nama);
        while (lenNama > 0 && data[i].nama[lenNama - 1] == ' ') {
            data[i].nama[--lenNama] = '\0';
        }

        int lenNim = strlen(data[i].nim);
        while (lenNim > 0 && data[i].nim[lenNim - 1] == ' ') {
            data[i].nim[--lenNim] = '\0';
        }

        int lenGender = strlen(data[i].gender);
        while (lenGender > 0 && data[i].gender[lenGender - 1] == ' ') {
            data[i].gender[--lenGender] = '\0';
        }

        int lenInterp = strlen(data[i].interpretasi);
        while (lenInterp > 0 && data[i].interpretasi[lenInterp - 1] == ' ') {
            data[i].interpretasi[--lenInterp] = '\0';
        }

        for (j = 0; j < JUMLAH_SOAL; j++) {
            fscanf(fp, " | %d", &data[i].jawaban[j]);
        }
    }

    fclose(fp);
    return jumlah;
}

/* Pertanyaan screening FOMO (Digital Well-Being) */
int jalankanPertanyaan(int jawaban[]) {
    int total = 0;
    int i;

    for (i = 0; i < JUMLAH_SOAL; i++) {
        if (i == 0) {
            printf("\n1. Seberapa sering anda ingin membeli barang yang sama setelah melihat teman membeli barang itu?\n");
        } else if (i == 1) {
            printf("\n2. Seberapa sering anda percaya pada opini yang ramai di media sosial?\n");
        } else if (i == 2) {
            printf("\n3. Seberapa sering anda memikirkan untuk membeli barang yang direkomendasikan influencer?\n");
        } else if (i == 3) {
            printf("\n4. Seberapa sering anda membeli makanan atau minuman dari lapak yang ramai antreannya?\n");
        } else if (i == 4) {
            printf("\n5. Seberapa sering anda menyesal setelah membeli barang yang viral?\n");
        } else if (i == 5) {
            printf("\n6. Seberapa sering anda mengabaikan batasan yang sudah anda tentukan sendiri?\n");
        } else if (i == 6) {
            printf("\n7. Seberapa sering anda merasa tertinggal dari teman atau orang lain?\n");
        } else if (i == 7) {
            printf("\n8. Apakah opini teman berpengaruh saat anda membeli barang?\n");
        } else if (i == 8) {
            printf("\n9. Seberapa sering anda merasa ingin diakui di kehidupan sehari-hari?\n");
        } else if (i == 9) {
            printf("\n10. Seberapa sering anda merasa ingin diakui di dunia maya?\n");
        } else if (i == 10) {
            printf("\n11. Apakah anda pernah merasa iri atau sedih melihat teman berkumpul tanpa anda?\n");
        } else if (i == 11) {
            printf("\n12. Seberapa sering anda kepikiran saat teman berkumpul tanpa anda?\n");
        } else if (i == 12) {
            printf("\n13. Apakah anda pernah mengorbankan selera sendiri demi mengikuti tren?\n");
        } else if (i == 13) {
            printf("\n14. Seberapa sering anda merasa tertinggal saat orang lain mencoba barang viral?\n");
        } else if (i == 14) {
            printf("\n15. Apakah anda pernah gelisah karena belum punya barang yang ramai digunakan orang lain?\n");
        }

        if (i == 7) {
            printf("Pilih 1-4 [1 = sangat tidak setuju, 2 = tidak setuju, 3 = setuju, 4 = sangat setuju]: ");
        } else {
            printf("Pilih 1-4 [1 = tidak pernah, 2 = jarang, 3 = kadang-kadang, 4 = sering]: ");
        }

        while (scanf("%d", &jawaban[i]) != 1 || jawaban[i] < 1 || jawaban[i] > 4) {
            bersihkanBuffer();
            printf("Input tidak valid. Masukkan angka 1 sampai 4: ");
        }
        bersihkanBuffer();

        total = total + jawaban[i];
    }

    return total;
}

/* Fitur 1: Screening */
void screening(struct Responden data[], int *jumlah) {
    struct Responden baru;

    if (*jumlah >= MAKS_DATA) {
        printf("Data sudah penuh.\n");
        return;
    }

    /* Input nama unik (case-sensitive) */
    while (1) {
        printf("Name (max 20 characters): ");
        if (fgets(baru.nama, 21, stdin) == NULL) {
            return;
        }
        size_t len = strlen(baru.nama);
        if (len > 0 && baru.nama[len - 1] == '\n') {
            baru.nama[len - 1] = '\0';
        } else {
            bersihkanBuffer();
        }

        if (cariNama(data, *jumlah, baru.nama) != -1) {
            printf("Name already exists! Please input another name.\n");
        } else {
            break;
        }
    }

    /* Input NIM */
    printf("NIM: ");
    scanf("%19s", baru.nim);
    bersihkanBuffer();

    /* Input umur 1 - 100 */
    while (1) {
        printf("Age (1-100): ");
        if (scanf("%d", &baru.umur) == 1 && baru.umur >= 1 && baru.umur <= 100) {
            bersihkanBuffer();
            break;
        }
        bersihkanBuffer();
        printf("Invalid age! Must be between 1 and 100.\n");
    }

    /* Input gender: female atau male (case-sensitive) */
    while (1) {
        printf("Gender (female/male): ");
        scanf("%9s", baru.gender);
        bersihkanBuffer();

        if (strcmp(baru.gender, "female") == 0 || strcmp(baru.gender, "male") == 0) {
            break;
        }
        printf("Invalid gender! Must be 'female' or 'male'.\n");
    }

    /* Jalankan kuesioner */
    baru.totalSkor = jalankanPertanyaan(baru.jawaban);
    hitungInterpretasi(baru.totalSkor, baru.interpretasi);

    printf("\nScore: %d\n", baru.totalSkor);
    printf("Interpretation: %s\n", baru.interpretasi);

    /* Simpan ke array dan file */
    data[*jumlah] = baru;
    *jumlah = *jumlah + 1;
    simpanKeFileTxt(data, *jumlah);
}

/* Fitur 2: View Data */
void viewData(struct Responden data[], int jumlah) {
    int i, j;
    int sortBy = 0;

    if (jumlah == 0) {
        printf("\nNo Data\n");
        return;
    }

    printf("\nSort by:\n");
    printf("1. Name (A-Z)\n");
    printf("2. Age (Ascending)\n");
    printf("Your choice: ");
    if (scanf("%d", &sortBy) != 1) {
        bersihkanBuffer();
        printf("Invalid input.\n");
        return;
    }
    bersihkanBuffer();

    if (sortBy == 1) {
        bubbleSortNama(data, jumlah);
        printf("\n====================================================================\n");
        printf("                          DATA RESPONDEN (A-Z)\n");
        printf("====================================================================\n");
    } else if (sortBy == 2) {
        bubbleSortUmur(data, jumlah);
        printf("\n====================================================================\n");
        printf("                       DATA RESPONDEN (AGE ASC)\n");
        printf("====================================================================\n");
    } else {
        printf("Invalid choice.\n");
        return;
    }

    for (i = 0; i < jumlah; i++) {
        printf("Name           : %s\n", data[i].nama);
        printf("NIM            : %s\n", data[i].nim);
        printf("Age            : %d\n", data[i].umur);
        printf("Gender         : %s\n", data[i].gender);
        printf("Responses      : ");
        for (j = 0; j < JUMLAH_SOAL; j++) {
            printf("Q%d=%d ", j + 1, data[i].jawaban[j]);
        }
        printf("\n");
        printf("Total Score    : %d\n", data[i].totalSkor);
        printf("Interpretation : %s\n", data[i].interpretasi);
        printf("--------------------------------------------------------------------\n");
    }
}

/* Fitur 3: Export Data ke CSV */
void exportData(struct Responden data[], int jumlah) {
    char namaFile[100];
    char namaFileLengkap[120];
    FILE *fp;
    int i, j;

    if (jumlah == 0) {
        printf("\nNo Data\n");
        return;
    }

    bubbleSortNama(data, jumlah);

    printf("File name: ");
    scanf("%99s", namaFile);
    bersihkanBuffer();

    strcpy(namaFileLengkap, namaFile);
    strcat(namaFileLengkap, ".csv");

    fp = fopen(namaFileLengkap, "w");
    if (fp == NULL) {
        printf("Gagal membuat file %s\n", namaFileLengkap);
        return;
    }

    /* Header CSV */
    fprintf(fp, "Name,NIM,Age,Gender");
    for (j = 1; j <= JUMLAH_SOAL; j++) {
        fprintf(fp, ",Q%d", j);
    }
    fprintf(fp, ",Score,Interpretation\n");

    /* Isi data */
    for (i = 0; i < jumlah; i++) {
        fprintf(fp, "%s,%s,%d,%s", data[i].nama, data[i].nim, data[i].umur, data[i].gender);
        for (j = 0; j < JUMLAH_SOAL; j++) {
            fprintf(fp, ",%d", data[i].jawaban[j]);
        }
        fprintf(fp, ",%d,%s\n", data[i].totalSkor, data[i].interpretasi);
    }

    fclose(fp);
    printf("Data successfully written to file %s!\n", namaFileLengkap);
}

int main() {
    struct Responden daftarData[MAKS_DATA];
    int jumlahData = bacaDariFileTxt(daftarData);
    int pilihan = 0;

    while (1) {
        printf("\nWhat do you want to do?\n");
        printf("1. Screening\n");
        printf("2. View Data\n");
        printf("3. Export Data\n");
        printf("4. Search Data\n");
        printf("5. Exit\n");
        printf("Your choice: ");

        if (scanf("%d", &pilihan) != 1) {
            bersihkanBuffer();
            printf("Invalid input.\n");
            continue;
        }
        bersihkanBuffer();

        if (pilihan == 1) {
            screening(daftarData, &jumlahData);
        } else if (pilihan == 2) {
            viewData(daftarData, jumlahData);
        } else if (pilihan == 3) {
            exportData(daftarData, jumlahData);
        } else if (pilihan == 4) {
            searchData(daftarData, jumlahData);
        } else if (pilihan == 5) {
            break;
        } else {
            printf("Invalid choice.\n");
        }
    }

    return 0;
}
