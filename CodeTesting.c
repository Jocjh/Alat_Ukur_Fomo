#include <stdio.h>
int inputData(){

    printf("\n========================================\n");
    printf("      SURVEY TINGKAT FOMO SISWA\n");
    printf("========================================\n\n");

    char name[50];
    char NIM[50];
    char Binusian_email[50];

    printf("Please input your name: ");
    scanf("%s", name);

    printf("Please input your NIM: ");
    scanf("%s", NIM);

    printf("Please input your BINUSIAN email: ");
    scanf("%s", Binusian_email);

    FILE *outputFile = fopen("output.txt", "a");
    if (outputFile == NULL) {
        printf("Could not open output.txt");
        return 1;
    }

    fprintf(outputFile, "Name: %s\n", name);
    fprintf(outputFile, "NIM: %s\n", NIM);
    fprintf(outputFile, "BINUSIAN Email: %s\n\n", Binusian_email);
    fclose(outputFile);

    return 0;
}
