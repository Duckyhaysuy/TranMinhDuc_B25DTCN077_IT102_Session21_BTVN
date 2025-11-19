#include<stdio.h>
#include<string.h>

struct Student{
	char name[50];
	int age;
	float grade;
};
int main(){
	struct Student sv01;
	printf("Nhap ten hoc sinh: ");
	fgets(sv01.name,50,stdin);
	sv01.name[strcspn(sv01.name, "\n")]= '\0';
	
	printf("Nhap tuoi: ");
	scanf("%d",&sv01.age);
	
	printf("Nhap diem trung binh: ");
	scanf("%f",&sv01.grade);
	
	printf("Ten hoc sinh: %s\n",sv01.name);
	printf("Tuoi hoc sinh: %d\n",sv01.age);
	printf("Diem trung binh: %.2f\n",sv01.grade);
	
	
	
	return 0;
}
