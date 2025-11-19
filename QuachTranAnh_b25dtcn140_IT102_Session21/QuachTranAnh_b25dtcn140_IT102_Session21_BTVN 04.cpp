#include<stdio.h>
#include<string.h>
struct Book{
	char title[50];
	char author[50];
	float price;
};
int main(){
	int i;
	struct Book books[3];
	for(i=0;i<3;i++){
		printf("Title: ");
		fgets(books[i].title,sizeof(books[i].title),stdin);
		books[i].title[strcspn(books[i].title,"\n")]=0;
		printf("Author: ");
		fgets(books[i].author,sizeof(books[i].author),stdin);
		books[i].author[strcspn(books[i].author,"\n")]=0;
		printf("Price: ");
		scanf("%f",&books[i].price);
		fflush(stdin);
	}
	for(i=0;i<3;i++){
		printf("Title: %s|Author: %s|Price: %.1f",books[i].title,books[i].author,books[i].price);
		printf("\n");
	}
}
