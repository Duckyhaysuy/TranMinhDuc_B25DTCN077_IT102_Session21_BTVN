#include <stdio.h>
#include <string.h>

struct Address{
    char street[100];
    char city[50];
    int zip;
};

struct Person{
    char name[50];
    int age;
    struct Address address;
};

int main(){
    struct Person person01;

    printf("Nhap ten: ");
    fgets(person01.name, sizeof(person01.name), stdin);
    person01.name[strcspn(person01.name, "\n")] = '\0';

    printf("Nhap tuoi: ");
    scanf("%d", &person01.age);
    getchar(); 

    printf("Nhap ten duong: ");
    fgets(person01.address.street, sizeof(person01.address.street), stdin);
    person01.address.street[strcspn(person01.address.street, "\n")] = '\0';

    printf("Nhap ten thanh pho: ");
    fgets(person01.address.city, sizeof(person01.address.city), stdin);
    person01.address.city[strcspn(person01.address.city, "\n")] = '\0';

    printf("Nhap ma buu dien: ");
    scanf("%d", &person01.address.zip);

    printf("\n===== Thong tin Person1 =====\n");
    printf("Ten: %s\n", person01.name);
    printf("Tuoi: %d\n", person01.age);
    printf("Dia chi: %s, %s, %d\n", person01.address.street, person01.address.city, person01.address.zip);

    return 0;
}

