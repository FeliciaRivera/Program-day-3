#include <stdio.h>
#include <string.h>

#define MAX_ITEMS 100
#define FILENAME "ShoppingList.txt"

typedef struct {
    char name[50];
    int quantity;
} ShoppingItem;

void displayMenu() {
    printf("\n==========================\n");
    printf("= Program 15 (825250003) =\n");
    printf("==========================\n");
    printf("1. Tambah Item\n");
    printf("2. Tampilkan Shopping List\n");
    printf("3. Keluar\n");
    printf("Pilih menu (1-3): ");
}

void addItem(ShoppingItem items[], int *count) {
    if (*count >= MAX_ITEMS) {
        printf("Shopping list sudah penuh!\n");
        return;
    }
    
    printf("\n------- Tambah Item Baru -------\n");
    printf("Nama item: ");
    scanf(" %[^\n]", items[*count].name);
    
    printf("Jumlah: ");
    scanf("%d", &items[*count].quantity);
    
    (*count)++;
    printf("Item berhasil ditambahkan!\n");
}


void displayItems(ShoppingItem items[], int count) {
    if (count == 0) {
        printf("\nShopping list kosong!\n");
        return;
    }
    
    printf("\n------- SHOPPING LIST --------\n");
    printf("No.  Nama Item\t\tJumlah\n");
    printf("------------------------------\n");
    
    for (int i = 0; i < count; i++) {
        printf("%-4d %-15s\t%d\n", i + 1, items[i].name, items[i].quantity);
    }
    printf("Total items: %d\n", count);
}

void saveToFile(ShoppingItem items[], int count) {
    FILE *file = fopen(FILENAME, "w");
    if (file == NULL) {
        printf("Error: Tidak dapat membuka file untuk penyimpanan!\n");
        return;
    }
    
    fprintf(file, "%d\n", count);
    
    for (int i = 0; i < count; i++) {
        fprintf(file, "%s\n%d\n", items[i].name, items[i].quantity);
    }
    
    fclose(file);
    printf("Shopping list berhasil disimpan ke file!\n");
}


int loadFromFile(ShoppingItem items[]) {
    FILE *file = fopen(FILENAME, "r");
    if (file == NULL) {
        printf("File shopping list tidak ditemukan. Membuat yang baru.\n");
        return 0;
    }
    
    int count;
    fscanf(file, "%d", &count);
    
    fgetc(file);
    
    for (int i = 0; i < count; i++) {
        fgets(items[i].name, 50, file);
        items[i].name[strcspn(items[i].name, "\n")] = 0;
        
        fscanf(file, "%d", &items[i].quantity);
        fgetc(file);
    }
    
    fclose(file);
    printf("Shopping list berhasil dimuat dari file! (%d items)\n", count);
    return count;
}

int main() {
    ShoppingItem items[MAX_ITEMS];
    int itemCount = 0;
    int choice;
    
    itemCount = loadFromFile(items);
    
    do {
        displayMenu();
        scanf("%d", &choice);
        
        switch (choice) {
            case 1:
                addItem(items, &itemCount);
                saveToFile(items, itemCount);
                break;
                
            case 2:
                displayItems(items, itemCount);
                break;
                
            case 3:
                saveToFile(items, itemCount);
                printf("Terima kasih! Data telah disimpan.\n");
                break;
                
            default:
                printf("Pilihan tidak valid! Silakan pilih menu nomor 1-3.\n");
        }
        
    } while (choice != 3);
    
    return 0;
}