#include <stdio.h>

int main() {
    float jamPerHari, upahPerJam, total;
    printf("===========================================\n");
    printf("=          Program 11 (825250003)         =\n");
    printf("===========================================\n");
    printf("Input banyaknya jam kerja per hari: ");
    scanf("%f", &jamPerHari);
    printf("===========================================\n");
    printf("Input upah per jam: Rp. ");
    scanf("%f", &upahPerJam);

    total = jamPerHari * upahPerJam * 7; 
    printf("===========================================\n");
    printf("Total upah per minggu: Rp. %.2f\n", total);
    return 0;
}
