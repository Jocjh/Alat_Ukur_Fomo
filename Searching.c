int searching() {
    char cariNIM[50];
    char baris[200];
    char nim[50];
    int ditemukan = 0;

    printf("\n========================================\n");
    printf("           SEARCH DATA SURVEY\n");
    printf("========================================\n");

    printf("Masukkan NIM yang ingin dicari: ");
    scanf("%s", cariNIM);

    FILE *file = fopen("Hasil_Survey.txt", "r");

    if (file == NULL) {
        printf("File tidak ditemukan!\n");
        return 0;
    }

    while (fgets(baris, sizeof(baris), file) != NULL) {

        if (sscanf(baris, "NIM: %s", nim) == 1) {

            if (strcmp(nim, cariNIM) == 0) {
                ditemukan = 1;
                printf("\nData ditemukan!\n");
                printf("%s", baris);
            }
        }
    }

    if (ditemukan == 0) {
        printf("\nData tidak ditemukan!\n");
    }

    fclose(file);

    return 0;
}
