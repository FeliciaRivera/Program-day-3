#include <stdio.h>

int main() {
    float hargaBarang, dp, bungaTahunan, sisaHarga, bungaTotal, totalBayar, angsuran;
    int lamaCicilan;

    printf("===========================\n");
    printf("= Program 13 (825250003)  =\n");
    printf("===========================\n");
    printf("Input harga barang: Rp. ");
    scanf("%f", &hargaBarang);

    printf("===========================\n");
    printf("Input DP (Down Payment): Rp. ");
    scanf("%f", &dp);

    printf("===========================\n");
    printf("Input lama cicilan (bulan): ");
    scanf("%d", &lamaCicilan);

    printf("===========================\n");
    printf("Input bunga per tahun (%%): ");
    scanf("%f", &bungaTahunan);

    sisaHarga = hargaBarang - dp;

    bungaTotal = sisaHarga * (bungaTahunan / 100) * ((float)lamaCicilan / 12);

    totalBayar = sisaHarga + bungaTotal;
    
    angsuran = totalBayar / lamaCicilan;

    printf("\n=============================\n");
    printf("= Hasil Perhitungan Cicilan =\n");
    printf("=============================\n");
    printf("Sisa harga barang: Rp. %.2f\n", sisaHarga);
    printf("Total bunga: Rp. %.2f\n", bungaTotal);
    printf("Total yang harus dibayar: Rp. %.2f\n", totalBayar);
    printf("Angsuran per bulan: Rp. %.2f\n", angsuran);

    return 0;
}
