#include <stdio.h>

int main() {
    int tinggi;

    printf("CEK UKURAN BAJU\n");
    printf("Masukkan Tinggi Badan (cm): ");
    scanf("%d", &tinggi);

    printf("Rekomendasi ukuran: ");
    if (tinggi < 150) printf("S\n");
    else if (tinggi < 165) printf("M\n");
    else if (tinggi < 175) printf("L\n");
    else printf("XL\n");

    return 0;
}