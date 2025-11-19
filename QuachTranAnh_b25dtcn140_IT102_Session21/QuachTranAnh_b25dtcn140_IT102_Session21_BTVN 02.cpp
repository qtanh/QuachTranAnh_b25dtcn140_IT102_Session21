#include<stdio.h>
#include<string.h>
struct 	Student{
	char name[50];
	int age;
	float grade;
};
int main(){
	struct Student student1;
	printf("Name: ");
	fgets(student1.name,sizeof(student1.name),stdin);
	student1.name[strcspn(student1.name,"\n")]='\0';
	printf("Age: ");
	scanf("%d",&student1.age);
	printf("Score: ");
	scanf("%f",&student1.grade);
	printf("Name: %s|Age: %d|Score: %.1f",student1.name,student1.age,student1.grade);
}
