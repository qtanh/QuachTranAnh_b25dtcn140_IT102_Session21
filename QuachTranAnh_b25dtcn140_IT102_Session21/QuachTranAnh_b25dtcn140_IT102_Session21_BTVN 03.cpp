#include<stdio.h>
#include<string.h>
struct Address{
	char street[50];
	char city[50];
	int zipcode;
};
struct Person{
	char name[50];
	int age;
	struct Address address;
};
int main(){
	struct Person person1;
	printf("Name: ");
	fgets(person1.name,sizeof(person1.name),stdin);
	person1.name[strcspn(person1.name,"\n")]='\0';
	printf("Age: ");
	scanf("%d",&person1.age);
	fflush(stdin);
	printf("Street: ");
	fgets(person1.address.street,sizeof(person1.address.street),stdin);
	person1.address.street[strcspn(person1.address.street,"\n")]='\0';
	printf("City: ");
	fgets(person1.address.city,sizeof(person1.address.city),stdin);
	person1.address.city[strcspn(person1.address.city,"\n")]='\0';
	printf("Zip code: ");
	scanf("%d",&person1.address.zipcode);
	printf("Name: %s|Age: %d|Street: %s|City: %s|Zip code:%d",person1.name,person1.age,person1.address.street,person1.address.city,person1.address.zipcode);
}
