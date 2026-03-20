#include <stdio.h>

int main() {
    float luas, biaya_pasir, biaya_semen, biaya_bata, biaya_tukang, total;
    
    printf("==========================\n");
    printf("= Program 12 (825250003) =\n");
    printf("==========================\n");
    printf("Input luas tembok m2: ");
    scanf("%f", &luas);
    printf("==========================\n");
    printf("Input biaya pasir per m2: Rp. ");
    scanf("%f", &biaya_pasir);
    printf("==========================\n");
    printf("Input biaya semen per m2: Rp. ");
    scanf("%f", &biaya_semen);
    printf("==========================\n");
    printf("Input biaya bata per m2: Rp. ");
    scanf("%f", &biaya_bata);
    printf("==========================\n");
    printf("Input biaya tukang per m2: Rp. ");
    scanf("%f", &biaya_tukang);
    
    total = luas * (biaya_pasir + biaya_semen + biaya_bata + biaya_tukang);
    
    printf("==========================\n");
    printf("Total biaya pembuatan tembok: Rp. %.2f\n", total);
    return 0;
}