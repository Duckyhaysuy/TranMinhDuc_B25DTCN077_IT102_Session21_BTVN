#include <stdio.h>
#include <string.h>

struct Product {
    char name[50];
    float price;
    int quantity;
};

int main() {
    struct Product products[5];
    float value = 0;

    for (int i = 0; i < 5; i++) {
        printf("Nhap thong tin san pham thu %d:\n", i + 1);

        printf("Ten san pham: ");
        fgets(products[i].name, sizeof(products[i].name), stdin);
        products[i].name[strcspn(products[i].name, "\n")] = '\0';

        printf("Gia san pham: ");
        scanf("%f", &products[i].price);

        printf("So luong: ");
        scanf("%d", &products[i].quantity);

        getchar();
        printf("\n");

        value += products[i].price * products[i].quantity;
    }

    printf("Tong gia tri tat ca san pham: %.2f\n", value);

    return 0;
}

