#include<stdio.h>
#include<string.h>
struct Student{
	char name[50];
	int age;
	float grade;
};
int main(){
	char find[100],found=0;
	struct Student student[5];
	int i;
	for(i=0;i<5;i++){
		printf("Name: ");
		fgets(student[i].name,sizeof(student[i].name),stdin);
		student[i].name[strcspn(student[i].name,"\n")]='\0';
		printf("Age: ");
		scanf("%d",&student[i].age);
		printf("Grade: ");
		scanf("%f",&student[i].grade);
		fflush(stdin);
	}
	for(i=0;i<5;i++){
		printf("Name: %s|Age: %d|Grade: %.1f",student[i].name,student[i].age,student[i].grade);
		printf("\n");
	}
	printf("Enter the student name that you want to find: ");
	fgets(find,sizeof(find),stdin);
	find[strcspn(find,"\n")]='\0';
	for(i=0;i<5;i++){
		if(strcmp(student[i].name,find)==0){
			found=1;
			printf("Found information");
				printf("Name: %s|Age: %d|Grade: %.1f",student[i].name,student[i].age,student[i].grade);
			break;	
		}
	}
	if(found==0){
		printf("Not found");
	}
}
