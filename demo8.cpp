#include <stdio.h>
#include <string.h>

#define MAX 100

struct Product {
    char id[20];
    char name[50];
    float importPrice;
    float sellPrice;
    int quantity;
};

struct Product products[MAX];
int size = 0;
float revenue = 0;  

int findProductIndex(char id[]) {
    for (int i = 0; i < size; i++) {
        if (strcmp(products[i].id, id) == 0)
            return i;
    }
    return -1;
}

void inputProducts() {
    int n;
    printf("Nhap so luong san pham: ");
    scanf("%d", &n);
    getchar();

    for (int i = 0; i < n; i++) {
        printf("\n--- Nhap san pham %d ---\n", i + 1);

        printf("Ma san pham: ");
        fgets(products[size].id, 20, stdin);
        products[size].id[strcspn(products[size].id, "\n")] = '\0';

        printf("Ten san pham: ");
        fgets(products[size].name, 50, stdin);
        products[size].name[strcspn(products[size].name, "\n")] = '\0';

        printf("Gia nhap: ");
        scanf("%f", &products[size].importPrice);

        printf("Gia ban: ");
        scanf("%f", &products[size].sellPrice);

        printf("So luong: ");
        scanf("%d", &products[size].quantity);
        getchar();

        revenue -= products[size].quantity * products[size].importPrice;

        size++;
    }
}

void displayProducts() {
    if (size == 0) {
        printf("Danh sach rong!\n");
        return;
    }

    printf("\n===== DANH SACH SAN PHAM =====\n");
    for (int i = 0; i < size; i++) {
        printf("\nSan pham %d:\n", i + 1);
        printf("Ma SP: %s\n", products[i].id);
        printf("Ten SP: %s\n", products[i].name);
        printf("Gia nhap: %.2f\n", products[i].importPrice);
        printf("Gia ban: %.2f\n", products[i].sellPrice);
        printf("So luong: %d\n", products[i].quantity);
    }
}

void importProduct() {
    char id[20];
    printf("Nhap ma san pham muon nhap: ");
    getchar();
    fgets(id, 20, stdin);
    id[strcspn(id, "\n")] = '\0';

    int index = findProductIndex(id);

    int qty;
    printf("Nhap so luong muon nhap: ");
    scanf("%d", &qty);

    if (index != -1) {
        products[index].quantity += qty;
        revenue -= qty * products[index].importPrice;
        printf("Da nhap them so luong vao san pham cu.\n");
    } else {

        strcpy(products[size].id, id);
        getchar();

        printf("Ten san pham: ");
        fgets(products[size].name, 50, stdin);
        products[size].name[strcspn(products[size].name, "\n")] = '\0';

        printf("Gia nhap: ");
        scanf("%f", &products[size].importPrice);

        printf("Gia ban: ");
        scanf("%f", &products[size].sellPrice);

        products[size].quantity = qty;

        revenue -= qty * products[size].importPrice;
        size++;

        printf("Da them san pham moi!\n");
    }
}

void updateProduct() {
    char id[20];
    printf("Nhap ma san pham can cap nhat: ");
    getchar();
    fgets(id, 20, stdin);
    id[strcspn(id, "\n")] = '\0';

    int index = findProductIndex(id);
    if (index == -1) {
        printf("Khong tim thay san pham!\n");
        return;
    }

    printf("Ten moi: ");
    fgets(products[index].name, 50, stdin);
    products[index].name[strcspn(products[index].name, "\n")] = '\0';

    printf("Gia nhap moi: ");
    scanf("%f", &products[index].importPrice);

    printf("Gia ban moi: ");
    scanf("%f", &products[index].sellPrice);

    printf("So luong moi: ");
    scanf("%d", &products[index].quantity);

    printf("Da cap nhat!\n");
}

void sortProducts() {
    int choice;
    printf("1. Tang dan\n2. Giam dan\nChon: ");
    scanf("%d", &choice);

    for (int i = 0; i < size - 1; i++) {
        for (int j = i + 1; j < size; j++) {
            if ((choice == 1 && products[i].sellPrice > products[j].sellPrice) ||
                (choice == 2 && products[i].sellPrice < products[j].sellPrice)) 
            {
                struct Product temp = products[i];
                products[i] = products[j];
                products[j] = temp;
            }
        }
    }

    printf("Da sap xep xong!\n");
}

void searchProduct() {
    char name[50];
    getchar();
    printf("Nhap ten san pham muon tim: ");
    fgets(name, 50, stdin);
    name[strcspn(name, "\n")] = '\0';

    for (int i = 0; i < size; i++) {
        if (strstr(products[i].name, name) != NULL) {
            printf("\nTim thay san pham:\n");
            printf("Ma SP: %s\n", products[i].id);
            printf("Ten SP: %s\n", products[i].name);
            printf("Gia ban: %.2f\n", products[i].sellPrice);
            printf("So luong: %d\n", products[i].quantity);
            return;
        }
    }

    printf("Khong tim thay!\n");
}

void sellProduct() {
    char id[20];
    getchar();
    printf("Nhap ma san pham muon ban: ");
    fgets(id, 20, stdin);
    id[strcspn(id, "\n")] = '\0';

    int index = findProductIndex(id);
    if (index == -1) {
        printf("San pham khong ton tai!\n");
        return;
    }

    if (products[index].quantity == 0) {
        printf("San pham da het hang!\n");
        return;
    }

    int qty;
    printf("Nhap so luong muon ban: ");
    scanf("%d", &qty);

    if (qty > products[index].quantity) {
        printf("Khong du hang!\n");
        return;
    }

    products[index].quantity -= qty;
    revenue += qty * products[index].sellPrice;

    printf("Ban thanh cong!\n");
}

void showRevenue() {
    printf("Doanh thu hien tai: %.2f\n", revenue);
}

int main() {
    int choice;

    do {
        printf("\n=========== MENU ===========\n");
        printf("1. Nhap so luong & thong tin san pham\n");
        printf("2. Hien thi danh sach san pham\n");
        printf("3. Nhap san pham (them so luong)\n");
        printf("4. Cap nhat thong tin san pham\n");
        printf("5. Sap xep san pham theo gia\n");
        printf("6. Tim kiem san pham\n");
        printf("7. Ban san pham\n");
        printf("8. Doanh thu hien tai\n");
        printf("9. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: inputProducts(); break;
            case 2: displayProducts(); break;
            case 3: importProduct(); break;
            case 4: updateProduct(); break;
            case 5: sortProducts(); break;
            case 6: searchProduct(); break;
            case 7: sellProduct(); break;
            case 8: showRevenue(); break;
            case 9: printf("Thoat chuong trinh.\n"); break;
            default: printf("Lua chon khong hop le!\n");
        }

    } while (choice != 9);

    return 0;
}

