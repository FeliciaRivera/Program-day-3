#include <stdio.h>

int main() {
    int numbers[5];
    int max_value = 0;
    int file_value = 0;
    

    printf("==========================\n");
    printf("= Program 14 (825250003) =\n");
    printf("==========================");
    printf("\nMasukkan 5 bilangan integer\n");
    for(int i = 0; i < 5; i++) {
        printf("Input bilangan ke-%d: ", i+1);
        scanf("%d", &numbers[i]);
    }
    

    printf("\nBilangan yang diinput: ");
    for(int i = 0; i < 5; i++) {
        printf("%d ", numbers[i]);
    }
    

    max_value = numbers[0];
    for(int i = 1; i < 5; i++) {
        if(numbers[i] > max_value) {
            max_value = numbers[i];
        }
    }
    printf("\nNilai maksimal: %d\n", max_value);
    

    FILE *file = fopen("MaxValue.txt", "r");
    if(file != NULL) {
        fscanf(file, "%d", &file_value);
        fclose(file);
        printf("Nilai dari file MaxValue.txt sebelumnya: %d\n", file_value);
    } else {
        printf("File MaxValue.txt tidak ditemukan. Program akan membuat file tersebut.\n");
        file_value = 0; 
    }
    

    if(max_value > file_value) {
        file = fopen("MaxValue.txt", "w");
        if(file != NULL) {
            fprintf(file, "%d", max_value);
            fclose(file);
            printf("Nilai maksimal baru (%d) telah disimpan ke MaxValue.txt\n", max_value);
        } else {
            printf("Error: Tidak dapat menulis ke file MaxValue.txt\n");
        }
    } else {
        printf("Nilai maksimal tidak lebih besar dari nilai di file. File tidak diperbarui.\n");
    }
    
    return 0;
}