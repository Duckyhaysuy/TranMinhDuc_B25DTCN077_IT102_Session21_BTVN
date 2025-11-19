#include <stdio.h>

struct Car{
	char model[30];
	int year;
	float price;
	
};
int main(){
	struct Car car01{
		"Xe lan",2025,1999
	};
	printf("Ten xe: %s\n",car01.model);
	printf("Nam san xuat: %d\n",car01.year);
	printf("Gia tien: %.2f\n",car01.price);
	
	
	return 0;
}
