#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;
    float grade;
};

void findStudent(struct Student students[], int n, char nameSearch[]) {
    for (int i = 0; i < n; i++) {
        if (strcmp(students[i].name, nameSearch) == 0) { 
            printf("Da tim thay hoc sinh\n");
            printf("Ten: %s\n", students[i].name);
            printf("Tuoi: %d\n", students[i].age);
            printf("Diem trung binh: %.2f\n", students[i].grade);
            return; 
        }
    }
    printf("Khong tim thay hoc sinh ten %s.\n", nameSearch);
}

int main() {
    struct Student students[5];
    char nameSearch[50];

    for (int i = 0; i < 5; i++) {
        printf("Nhap thong tin hoc sinh %d:\n", i + 1);

        printf("Ten: ");
        fgets(students[i].name, sizeof(students[i].name), stdin);
        students[i].name[strcspn(students[i].name, "\n")] = '\0';

        printf("Tuoi: ");
        scanf("%d", &students[i].age);

        printf("Diem trung binh: ");
        scanf("%f", &students[i].grade);

        getchar(); 
        printf("\n");
    }

    printf("Nhap ten hoc sinh muon tim: ");
    fgets(nameSearch, sizeof(nameSearch), stdin);
    nameSearch[strcspn(nameSearch, "\n")] = '\0';

    findStudent(students, 5, nameSearch);

    return 0;
}

