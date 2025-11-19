#include <stdio.h>
#include <string.h>

struct Book{
	char title[100];
	char author[50];
	float price;
};

int main(){
	struct Book book[3];
	
	int i,n=3;
	for(i=0;i<n;i++){
		printf("Nhap thong tin sach thu %d: \n",i+1);
		
		printf("Ten sach: ");
		fgets(book[i].title,sizeof(book[i].title),stdin);
		book[i].title[strcspn(book[i].title,"\n")]='\0';
		
		printf("Ten tac gia: ");
		fgets(book[i].author,sizeof(book[i].author),stdin);
		book[i].author[strcspn(book[i].author,"\n")]='\0';
		
		printf("Gia tien: ");
		scanf("%f",&book[i].price);
		getchar();
		printf("\n");	
	}
	
	 printf("Danh sach cac cuon sach\n");
    for (int i = 0; i < 3; i++) {
        printf("Sach %d:\n", i + 1);
        printf("Ten sach: %s\n", book[i].title);
        printf("Ten tac gia: %s\n", book[i].author);
        printf("Gia tien: %.2f\n\n", book[i].price);
    }
	
	return 0;
}
