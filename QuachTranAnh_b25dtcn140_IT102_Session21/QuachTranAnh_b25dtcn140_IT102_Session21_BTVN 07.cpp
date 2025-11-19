#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct Lib{
	char name[50];
	float price;
};
int main(){
	struct Lib lib[100];
	int decision,i,n,found =0;
	int id,j;
	char title[50];
	do{
		printf("\n=================MENU=================\n");
		printf("1.Enter quantity  and books information\n");
		printf("2.Print out books information\n");
		printf("3.Add more\n");
		printf("4.Remove out\n");
		printf("5.Update arcording to id\n");
		printf("6.Sort by price\n");
		printf("7.Search by name\n");
		printf("8.Exit\n");
		printf("Your decision: ");
		scanf("%d",&decision);\
		fflush(stdin);
		switch(decision){
			case 1:
				printf("Limit: ");
				scanf("%d",&n);
				fflush(stdin);
				for(i=0;i<n;i++){
					printf("Name: ");
					fgets(lib[i].name,sizeof(lib[i].name),stdin);
					lib[i].name[strcspn(lib[i].name,"\n")]=0;
					printf("Price: ");
					scanf("%f",&lib[i].price);
					fflush(stdin);
				}
				break;
			case 2:
				for(i=0;i<n;i++){
					printf("Id: %d|Name: %s|Price: %.2f",i+1,lib[i].name,lib[i].price);
					printf("\n");
				}
				break;
			case 3:
				printf("Enter the new description for new book\n");
				fflush(stdin);
				printf("Name: ");
					fgets(lib[i].name,sizeof(lib[i].name),stdin);
					lib[i].name[strcspn(lib[i].name,"\n")]=0;
					printf("Price: ");
					scanf("%f",&lib[i].price);
					fflush(stdin);
				fflush(stdin);
				for(i=n;i>=id;i--){
					lib[i]=lib[i-1];
				}
				n++;
				break;
			case 4:
				printf("Enter id of the book that you want to remove(0-%d): ",n);
				scanf("%d",&id);
				fflush(stdin);
				for(i=0;i<n;i++){
					if(id==i){
						lib[i]=lib[i+1];
				}
			}
				n--;
				break;
			case 5:
				printf("Enter id of the book that you want to update(0-%d): ",n);
				scanf("%d",&id);
				fflush(stdin);
				for(i=0;i<n;i++){
					if(id==i){
						printf("Name: ");
					fgets(lib[i].name,sizeof(lib[i].name),stdin);
					lib[i].name[strcspn(lib[i].name,"\n")]=0;
					printf("Price: ");
					scanf("%f",&lib[i].price);
					fflush(stdin);	
					}
				}
				break;
			case 6:
				for(i=0;i<n-1;i++){
					for(j=0;j<n;j++){
						if(lib[j].price<lib[j+1].price){
							struct Lib tmp = lib[j];
							lib[j]=lib[j+1];
							lib[j+1]=tmp;
						}
					}
				}
				fflush(stdin);
				break;
			case 7:
				printf("Enter the name that you want to find: ");
				fgets(title,sizeof(title),stdin);
				title[strcspn(title,"\n")]='\0';
				for(i=0;i<n;i++){
					if(strcmp(lib[i].name,title)==0){
						found = 1;
						printf("Id: %d|Name: %s|Price: %.2f",i+1,lib[i].name,lib[i].price);
						printf("\n");	
					}
				}
				if(found==0){
					printf("Not found");
				}
				break;
			case 8:
				printf("Thanks for using");
				exit(0);
				break;
		}
	}while(1);
}

