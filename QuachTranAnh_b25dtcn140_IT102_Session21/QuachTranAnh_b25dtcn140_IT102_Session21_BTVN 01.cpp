#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct Car {
	char model[100];
	int year;
	float price;
};
int main(){
	struct Car myCar={
		"GLC 300",2025,160000000
	};
	printf("Model: %s|Year: %d|Price: %.1f",myCar.model,myCar.year,myCar.price);
	printf("\n");
	int length = 100;
	struct Car *car=(Car*)malloc(sizeof(Car)*length);
	if(car==NULL){
		printf("Storage is not enough");
	}else{
		printf("Sucssessfully created array");
	}
}
