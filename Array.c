int Pertanyaan(void) {
    const char *pertanyaan[15] = {
        "Seberapa sering anda ingin membeli barang yang sama setelah melihat teman membeli barang itu?",
        "Seberapa sering anda percaya pada opini yang ramai di media sosial?",
        "Seberapa sering anda memikirkan untuk membeli barang yang direkomendasikan influencer?",
        "Seberapa sering anda membeli makanan atau minuman dari lapak yang ramai antreannya?",
        "Seberapa sering anda menyesal setelah membeli barang yang viral?",
        "Seberapa sering anda mengabaikan batasan yang sudah anda tentukan sendiri?",
        "Seberapa sering anda merasa tertinggal dari teman atau orang lain?",
        "Apakah opini teman berpengaruh saat anda membeli barang?",
        "Seberapa sering anda merasa ingin diakui di kehidupan sehari-hari?",
        "Seberapa sering anda merasa ingin diakui di dunia maya?",
        "Apakah anda pernah merasa iri atau sedih melihat teman berkumpul tanpa anda?",
        "Seberapa sering anda kepikiran saat teman berkumpul tanpa anda?",
        "Apakah anda pernah mengorbankan selera sendiri demi mengikuti tren?",
        "Seberapa sering anda merasa tertinggal saat orang lain mencoba barang viral?",
        "Apakah anda pernah gelisah karena belum punya barang yang ramai digunakan orang lain?"
    };

    int jawaban[15];
    int poin_akhir = 0;
    int i;

    for (i = 0; i < 15; i++) {
        printf("\n%d. %s\n", i + 1, pertanyaan[i]);
        printf("Pilih 1-4 "
               "[1 = tidak pernah, 2 = jarang, "
               "3 = kadang-kadang, 4 = sering]: ");

        if (scanf("%d", &jawaban[i]) != 1 ||
            jawaban[i] < 1 || jawaban[i] > 4) {
            return 0;
        }

        poin_akhir += jawaban[i];
    }

    return poin_akhir;
}
