void bubbleSortResponden(struct Responden arr[], int count) {
    int i, j;
    struct Responden temp;

    for (i = 0; i < count - 1; i++) {
        for (j = 0; j < count - i - 1; j++) {
            /* Urutkan berdasarkan Name secara ascending (case-sensitive sesuai ASCII) */
            if (strcmp(arr[j].name, arr[j + 1].name) > 0) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}
