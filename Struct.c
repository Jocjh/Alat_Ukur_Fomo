#include <stdio.h>

struct Responden {
    char name[50];
    char NIM[50];
    char Binusian_email[50];
    int poin_akhir;
};

int inputData(struct Responden *data) {

    printf("\n========================================\n");
    printf("      SURVEY TINGKAT FOMO SISWA\n");
    printf("========================================\n\n");

    printf("Please input your name: ");
    scanf("%49s", data->name);

    printf("Please input your NIM: ");
    scanf("%49s", data->NIM);

    printf("Please input your BINUSIAN email: ");
    scanf("%49s", data->Binusian_email);

    FILE *outputFile = fopen("Hasil_Survey.txt", "a");

    if (outputFile == NULL) {
        printf("Could not open Hasil_Survey.txt");
        return 1;
    }

    fprintf(outputFile, "Name: %s\n", data->name);
    fprintf(outputFile, "NIM: %s\n", data->NIM);
    fprintf(outputFile, "BINUSIAN Email: %s\n\n",
            data->Binusian_email);

    fclose(outputFile);

    return 0;
}

int main() {
    struct Responden data;

    if (inputData(&data) != 0) {
        return 1;
    }

    data.poin_akhir = Pertanyaan();
}
