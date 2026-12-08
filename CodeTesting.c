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

    FILE *outputFile = fopen("Hasil_Survey.txt", "a");
    if (outputFile == NULL) {
        printf("Could not open Hasil_Survey.txt");
        return 1;
    }

    fprintf(outputFile, "Name: %s\n", name);
    fprintf(outputFile, "NIM: %s\n", NIM);
    fprintf(outputFile, "BINUSIAN Email: %s\n\n", Binusian_email);
    fclose(outputFile);

    return 0;
}

int Pertanyaan(){
    int poin_akhir = 0;
    int pilihan;

    printf("\n========================================\n");
    printf("      SURVEY TINGKAT FOMO SISWA\n");
    printf("========================================\n\n");

    // Add your questions and scoring logic here
    // For example:
    // printf("Question 1: ...");
    // scanf("%d", &poin_tambahan);
    // poin_akhir += poin_tambahan;

    printf("1. Seberapa sering anda ingin membeli barang yang sama ketika setelah melihat teman-teman anda membeli barang itu? \n");
    printf ("Pilihlah 1-4 \n");
    printf ("[1 = tidak pernah, 2 = jarang, 3 = kadang kadang, 4 = sering]: ");
    if (scanf("%d", &pilihan) != 1 || pilihan < 1 || pilihan > 4) return 0;

    if (pilihan == 1){
        poin_akhir += 1;
    }
    else if (pilihan == 2){
        poin_akhir += 2;
    }
    else if (pilihan == 3){
        poin_akhir += 3;
    }
    else if (pilihan == 4){
        poin_akhir += 4;
    }

    printf("2. Seberapa sering anda percaya terhadap opini yang sedang ramai di media sosial? \n");
    printf ("Pilihlah 1-4 \n");
    printf ("[1 = tidak pernah, 2 = jarang, 3 = kadang kadang, 4 = sering]: ");
    if (scanf("%d", &pilihan) != 1 || pilihan < 1 || pilihan > 4) return 0;

    if (pilihan == 1){
        poin_akhir += 1;
    }
    else if (pilihan == 2){
        poin_akhir += 2;
    }
    else if (pilihan == 3){
        poin_akhir += 3;
    }
    else if (pilihan == 4){
        poin_akhir += 4;
    }
    
    printf("3. Seberapa sering anda memikirkan untuk membeli barang yang di rekomendasikan influencer? \n");
    printf ("Pilihlah 1-4 \n");
    printf ("[1 = tidak pernah, 2 = jarang, 3 = kadang kadang, 4 = sering]: ");
    if (scanf("%d", &pilihan) != 1 || pilihan < 1 || pilihan > 4) return 0;

    if (pilihan == 1){
        poin_akhir += 1;
    }
    else if (pilihan == 2){
        poin_akhir += 2;
    }
    else if (pilihan == 3){
        poin_akhir += 3;
    }
    else if (pilihan == 4){
        poin_akhir += 4;
    }
    
    printf("4. Bila anda membeli makan maupun minum seberapa sering anda membeli dari lapak yang sudah ramai antriannya? \n");
    printf ("Pilihlah 1-4 \n");
    printf ("[1 = tidak pernah, 2 = jarang, 3 = kadang kadang, 4 = sering]: ");
    if (scanf("%d", &pilihan) != 1 || pilihan < 1 || pilihan > 4) return 0;

    if (pilihan == 1){
        poin_akhir += 1;
    }
    else if (pilihan == 2){
        poin_akhir += 2;
    }
    else if (pilihan == 3){
        poin_akhir += 3;
    }
    else if (pilihan == 4){
        poin_akhir += 4;
    }
    
    printf("5. Seberapa sering timbulnya perasaan menyesal saat membeli suatu barang yang viral? \n");
    printf ("Pilihlah 1-4 \n");
    printf ("[1 = tidak pernah, 2 = jarang, 3 = kadang kadang, 4 = sering]: ");
    if (scanf("%d", &pilihan) != 1 || pilihan < 1 || pilihan > 4) return 0;

    if (pilihan == 1){
        poin_akhir += 1;
    }
    else if (pilihan == 2){
        poin_akhir += 2;
    }
    else if (pilihan == 3){
        poin_akhir += 3;
    }
    else if (pilihan == 4){
        poin_akhir += 4;
    }
    
    printf("6. Seberapa sering anda mengabaikan batasan yang kamu sendiri tentukan? \n");
    printf ("Pilihlah 1-4 \n");
    printf ("[1 = tidak pernah, 2 = jarang, 3 = kadang kadang, 4 = sering]: ");
    if (scanf("%d", &pilihan) != 1 || pilihan < 1 || pilihan > 4) return 0;

    if (pilihan == 1){
        poin_akhir += 1;
    }
    else if (pilihan == 2){
        poin_akhir += 2;
    }
    else if (pilihan == 3){
        poin_akhir += 3;
    }
    else if (pilihan == 4){
        poin_akhir += 4;
    }
    
    printf("7. Seberapa sering anda merasa tertinggal dengan teman maupun orang lain? \n");
    printf ("Pilihlah 1-4 \n");
    printf ("[1 = tidak pernah, 2 = jarang, 3 = kadang kadang, 4 = sering]: ");
    if (scanf("%d", &pilihan) != 1 || pilihan < 1 || pilihan > 4) return 0;

    if (pilihan == 1){
        poin_akhir += 1;
    }
    else if (pilihan == 2){
        poin_akhir += 2;
    }
    else if (pilihan == 3){
        poin_akhir += 3;
    }
    else if (pilihan == 4){
        poin_akhir += 4;
    }
    
    printf("8. Apakah faktor opini teman berpengaruh dalam membeli barang bagimu? \n");
    printf ("Pilihlah 1-4 \n");
    printf ("[1 = sangat tidak setuju, 2 = tidak setuju, 3 = setuju, 4 = sangat setuju]: ");
    if (scanf("%d", &pilihan) != 1 || pilihan < 1 || pilihan > 4) return 0;

    if (pilihan == 1){
        poin_akhir += 1;
    }
    else if (pilihan == 2){
        poin_akhir += 2;
    }
    else if (pilihan == 3){
        poin_akhir += 3;
    }
    else if (pilihan == 4){
        poin_akhir += 4;
    }
    
	printf("9. Seberapa sering anda merasa ingin diakui di kehidupan sehari-hari? \n");
	printf ("Pilihlah 1-4 \n");
    printf ("[1 = tidak pernah, 2 = jarang, 3 = kadang kadang, 4 = sering]: ");
    if (scanf("%d", &pilihan) != 1 || pilihan < 1 || pilihan > 4) return 0;

    if (pilihan == 1){
        poin_akhir += 1;
    }
    else if (pilihan == 2){
        poin_akhir += 2;
    }
    else if (pilihan == 3){
        poin_akhir += 3;
    }
    else if (pilihan == 4){
        poin_akhir += 4;
    }
	
    printf("10. Seberapa sering anda merasa ingin diakui di dunia maya? \n");
    printf ("Pilihlah 1-4 \n");
    printf ("[1 = tidak pernah, 2 = jarang, 3 = kadang kadang, 4 = sering]: ");
    if (scanf("%d", &pilihan) != 1 || pilihan < 1 || pilihan > 4) return 0;

    if (pilihan == 1){
        poin_akhir += 1;
    }
    else if (pilihan == 2){
        poin_akhir += 2;
    }
    else if (pilihan == 3){
        poin_akhir += 3;
    }
    else if (pilihan == 4){
        poin_akhir += 4;
    }
    
	printf("11. Apakah anda pernah merasa iri atau sedih ketika melihat teman-teman bisa berkumpul dan menikmati waktu bersama tanpa kehadiran anda?\n");
	printf ("Pilihlah 1-4 \n");
    printf ("[1 = tidak pernah, 2 = jarang, 3 = kadang kadang, 4 = sering]: ");
    if (scanf("%d", &pilihan) != 1 || pilihan < 1 || pilihan > 4) return 0;

    if (pilihan == 1){
        poin_akhir += 1;
    }
    else if (pilihan == 2){
        poin_akhir += 2;
    }
    else if (pilihan == 3){
        poin_akhir += 3;
    }
    else if (pilihan == 4){
        poin_akhir += 4;
    }
	
    printf("12. Seberapa sering anda merasa kepikiran saat mengetahui teman-teman sedang berkumpul sementara anda tidak ikut bersama mereka?\n");
    printf ("Pilihlah 1-4 \n");
    printf ("[1 = tidak pernah, 2 = jarang, 3 = kadang kadang, 4 = sering]: ");
    if (scanf("%d", &pilihan) != 1 || pilihan < 1 || pilihan > 4) return 0;

    if (pilihan == 1){
        poin_akhir += 1;
    }
    else if (pilihan == 2){
        poin_akhir += 2;
    }
    else if (pilihan == 3){
        poin_akhir += 3;
    }
    else if (pilihan == 4){
        poin_akhir += 4;
    }
    
	printf("13. Apakah anda pernah mengorbankan selera sendiri demi mengikuti sesuatu yang sedang trending?\n");
	printf ("Pilihlah 1-4 \n");
    printf ("[1 = tidak pernah, 2 = jarang, 3 = kadang kadang, 4 = sering]: ");
    if (scanf("%d", &pilihan) != 1 || pilihan < 1 || pilihan > 4) return 0;

    if (pilihan == 1){
        poin_akhir += 1;
    }
    else if (pilihan == 2){
        poin_akhir += 2;
    }
    else if (pilihan == 3){
        poin_akhir += 3;
    }
    else if (pilihan == 4){
        poin_akhir += 4;
    }
	
    printf("14. Seberapa sering anda merasa tertinggal ketika melihat orang lain sudah mencoba atau memiliki sesuatu yang sedang viral?\n");
    printf ("Pilihlah 1-4 \n");
    printf ("[1 = tidak pernah, 2 = jarang, 3 = kadang kadang, 4 = sering]: ");
    if (scanf("%d", &pilihan) != 1 || pilihan < 1 || pilihan > 4) return 0;

    if (pilihan == 1){
        poin_akhir += 1;
    }
    else if (pilihan == 2){
        poin_akhir += 2;
    }
    else if (pilihan == 3){
        poin_akhir += 3;
    }
    else if (pilihan == 4){
        poin_akhir += 4;
    }
    
    printf("15. Apakah anda pernah merasa gelisah karena belum memiliki barang yang sedang ramai digunakan orang lain?\n");
    printf ("Pilihlah 1-4 \n");
    printf ("[1 = tidak pernah, 2 = jarang, 3 = kadang kadang, 4 = sering]: ");
    if (scanf("%d", &pilihan) != 1 || pilihan < 1 || pilihan > 4) return 0;

    if (pilihan == 1){
        poin_akhir += 1;
    }
    else if (pilihan == 2){
        poin_akhir += 2;
    }
    else if (pilihan == 3){
        poin_akhir += 3;
    }
    else if (pilihan == 4){
        poin_akhir += 4;
    }

    return poin_akhir;
}

int main() {
    inputData();

    int poin_akhir = Pertanyaan();
    if (poin_akhir == 0) {
        printf("\nInput tidak sesuai. Pilihan harus 1, 2, 3, atau 4.\n");
         FILE *outputFile = fopen("Hasil_Survey.txt", "a");
            if (outputFile == NULL) {
                printf("Could not open Hasil_Survey.txt\n");
            return 1;
    }
    
    fprintf(outputFile, "Poin akhir: %d\n\n", poin_akhir);
    fclose(outputFile);
        return 0;
    }

    printf("\nPoin akhir Anda: %d\n", poin_akhir);
    
    if (poin_akhir <= 15 && poin_akhir > 0) {
        printf("Anda Terverifikasi Normal\n");
    } 
    else if (poin_akhir <= 30) {
        printf("Anda dikategorikan FOMO Ringan\n");
    } 
    else if (poin_akhir <= 45) {
        printf("Anda Terverifikasi FOMO sedang\n");
    }
    else if (poin_akhir <= 60) {
        printf("Anda Terverifikasi FOMO Brutal\n");
    } 
    else {
        printf("Poin akhir tidak valid.\n");
    }
    FILE *outputFile = fopen("Hasil_Survey.txt", "a");
    if (outputFile == NULL) {
        printf("Could not open Hasil_Survey.txt\n");
        return 1;
    }
    
    fprintf(outputFile, "Poin akhir: %d\n\n", poin_akhir);
    fclose(outputFile);

    return 0;


}
