#include<stdio.h>
#include<string.h>
struct Product{
	char name[50];
	float price;
	int quantity;
};
int main(){
	struct Product products[5];
	int i,sum=0;
	for(i=0;i<5;i++){
	printf("Name: ");
	fgets(products[i].name,sizeof(products[i].name),stdin);
	products[i].name[strcspn(products[i].name,"\n")]='\0';
	printf("Price: ");
	scanf("%f",&products[i].price);
	printf("Quantity: ");
	scanf("%d",&products[i].quantity);
	fflush(stdin);
}
	for(i=0;i<5;i++){
		sum+=products[i].price*products[i].quantity;
	}
	printf("Total: %d",sum);

}
