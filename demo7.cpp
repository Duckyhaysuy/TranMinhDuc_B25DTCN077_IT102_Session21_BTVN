#include <stdio.h>
#include <string.h>

#define MAX 100

struct Book {
    char id[20];
    char name[50];
    char author[50];
    float price;
    char category[50];
};

void inputBooks(struct Book books[], int *n) {
    int i;
    printf("Nhap so luong sach: ");
    scanf("%d", n);
    getchar();

    for (i = 0; i < *n; i++) {
        printf("\nNhap thong tin sach %d:\n", i + 1);

        printf("Ma sach: ");
        fgets(books[i].id, sizeof(books[i].id), stdin);
        books[i].id[strcspn(books[i].id, "\n")] = '\0';

        printf("Ten sach: ");
        fgets(books[i].name, sizeof(books[i].name), stdin);
        books[i].name[strcspn(books[i].name, "\n")] = '\0';

        printf("Tac gia: ");
        fgets(books[i].author, sizeof(books[i].author), stdin);
        books[i].author[strcspn(books[i].author, "\n")] = '\0';

        printf("Gia tien: ");
        scanf("%f", &books[i].price);
        getchar();

        printf("The loai: ");
        fgets(books[i].category, sizeof(books[i].category), stdin);
        books[i].category[strcspn(books[i].category, "\n")] = '\0';
    }
}

void printBooks(struct Book books[], int n) {
    int i;
    if (n == 0) {
        printf("Danh sach rong!\n");
        return;
    }

    printf(" DANH SACH CAC CUON SACH\n");
    for (i = 0; i < n; i++) {
        printf("\nSach %d:\n", i + 1);
        printf("Ma sach: %s\n", books[i].id);
        printf("Ten sach: %s\n", books[i].name);
        printf("Tac gia: %s\n", books[i].author);
        printf("Gia tien: %.2f\n", books[i].price);
        printf("The loai: %s\n", books[i].category);
    }
}

void addBookAtPosition(struct Book books[], int *n) {
    int pos, i;

    printf("Nhap vi tri muon chen (0 -> %d): ", *n);
    scanf("%d", &pos);
    getchar();

    if (pos < 0 || pos > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    for (i = *n; i > pos; i--) {
        books[i] = books[i - 1];
    }

    printf("\nNhap thong tin sach moi:\n");

    printf("Ma sach: ");
    fgets(books[pos].id, sizeof(books[pos].id), stdin);
    books[pos].id[strcspn(books[pos].id, "\n")] = '\0';

    printf("Ten sach: ");
    fgets(books[pos].name, sizeof(books[pos].name), stdin);
    books[pos].name[strcspn(books[pos].name, "\n")] = '\0';

    printf("Tac gia: ");
    fgets(books[pos].author, sizeof(books[pos].author), stdin);
    books[pos].author[strcspn(books[pos].author, "\n")] = '\0';

    printf("Gia tien: ");
    scanf("%f", &books[pos].price);
    getchar();

    printf("The loai: ");
    fgets(books[pos].category, sizeof(books[pos].category), stdin);
    books[pos].category[strcspn(books[pos].category, "\n")] = '\0';

    (*n)++;
    printf("Them thanh cong!\n");
}

void deleteBook(struct Book books[], int *n) {
    int i, j;
    char idDelete[20];

    printf("Nhap ma sach muon xoa: ");
    getchar();
    fgets(idDelete, sizeof(idDelete), stdin);
    idDelete[strcspn(idDelete, "\n")] = '\0';

    for (i = 0; i < *n; i++) {
        if (strcmp(books[i].id, idDelete) == 0) {

            for (j = i; j < *n - 1; j++) {
                books[j] = books[j + 1];
            }
            (*n)--;

            printf("Xoa thanh cong!\n");
            return;
        }
    }

    printf("Khong tim thay ma sach!\n");
}

void updateBook(struct Book books[], int n) {
    int i;
    char idUpdate[20];

    printf("Nhap ma sach muon cap nhat: ");
    getchar();
    fgets(idUpdate, sizeof(idUpdate), stdin);
    idUpdate[strcspn(idUpdate, "\n")] = '\0';

    for (i = 0; i < n; i++) {
        if (strcmp(books[i].id, idUpdate) == 0) {
            printf("Nhap thong tin moi:\n");

            printf("Ten sach: ");
            fgets(books[i].name, sizeof(books[i].name), stdin);
            books[i].name[strcspn(books[i].name, "\n")] = '\0';

            printf("Tac gia: ");
            fgets(books[i].author, sizeof(books[i].author), stdin);
            books[i].author[strcspn(books[i].author, "\n")] = '\0';

            printf("Gia tien: ");
            scanf("%f", &books[i].price);
            getchar();

            printf("The loai: ");
            fgets(books[i].category, sizeof(books[i].category), stdin);
            books[i].category[strcspn(books[i].category, "\n")] = '\0';

            printf("Cap nhat thanh cong!\n");
            return;
        }
    }

    printf("Khong tim thay sach!\n");
}

void sortBooksByPrice(struct Book books[], int n, int isAscending) {
    int i, j;
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if ((isAscending && books[i].price > books[j].price) ||
                (!isAscending && books[i].price < books[j].price)) {
                struct Book temp = books[i];
                books[i] = books[j];
                books[j] = temp;
            }
        }
    }
    printf("Sap xep thanh cong!\n");
}

void searchBookByName(struct Book books[], int n) {
    int i;
    char nameSearch[50];

    printf("Nhap ten sach muon tim: ");
    getchar();
    fgets(nameSearch, sizeof(nameSearch), stdin);
    nameSearch[strcspn(nameSearch, "\n")] = '\0';

    for (i = 0; i < n; i++) {
        if (strcmp(books[i].name, nameSearch) == 0) {
            printf("\nDa tim thay sach:\n");
            printf("Ma sach: %s\n", books[i].id);
            printf("Ten sach: %s\n", books[i].name);
            printf("Tac gia: %s\n", books[i].author);
            printf("Gia tien: %.2f\n", books[i].price);
            printf("The loai: %s\n", books[i].category);
            return;
        }
    }

    printf("Khong tim thay sach!\n");
}

int main() {
    struct Book books[MAX];
    int n = 0;
    int choice;
    int i;

    do {
        printf("\n====== MENU ======\n");
        printf("1. Nhap so luong va thong tin sach\n");
        printf("2. Hien thi thong tin sach\n");
        printf("3. Them sach vao vi tri\n");
        printf("4. Xoa sach theo ma\n");
        printf("5. Cap nhat sach theo ma\n");
        printf("6. Sap xep sach theo gia (1: Tang, 0: Giam)\n");
        printf("7. Tim sach theo ten\n");
        printf("8. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: inputBooks(books, &n); break;
            case 2: printBooks(books, n); break;
            case 3: addBookAtPosition(books, &n); break;
            case 4: deleteBook(books, &n); break;
            case 5: updateBook(books, n); break;
            case 6: {
                int type;
                printf("Nhap 1 (tang dan) hoac 0 (giam dan): ");
                scanf("%d", &type);
                sortBooksByPrice(books, n, type);
                break;
            }
            case 7: searchBookByName(books, n); break;
            case 8:
                printf("Thoat chuong trinh...\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }

    } while (choice != 8);

    return 0;
}

