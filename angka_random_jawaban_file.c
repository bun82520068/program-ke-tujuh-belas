#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    FILE *file;
    int angka;

    srand(time(NULL));
    angka = rand() % 100;


    file = fopen("hasil_random.txt", "w");

    if(file == NULL) {
        printf("File tidak bisa dibuka!\n");
        return 1;
    }

    fprintf(file, "Angka random: %d\n", angka);

    fclose(file);

    printf("Angka berhasil disimpan ke file!\n");

    return 0;
}