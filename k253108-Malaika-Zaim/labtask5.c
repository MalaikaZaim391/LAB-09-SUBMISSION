//A shop stores different data types; Product ID (int), Price (float), Category code (char). Write a single generic
//display function void printData(void *ptr, char type) that prints data according to the type code ('i', 'f', 'c').
#include<stdio.h>
void  printData(void *pointer, char type){
	switch(type){
		case 'i':
			printf("Integer = %d\n",*(int *)pointer);
			break;
		case 'f':
			printf("Float = %.3f\n",*(float *)pointer);
			break;
		case 'c':
			printf("Char = %c\n",*(char *)pointer);
			break;
		default:
			printf("Invalid Type");
			
	}
}
int main(){
	int product_id; float price; char category;
	printf("Enter Product ID: ");
	scanf("%d", &product_id);
	printf("Enter Product Price: ");
	scanf("%f", &price);
	printf("Enter Product Category Code: ");
	scanf(" %c", &category);
	
	printf("\n\n======================\n");
	printData(&product_id, 'i');
	printData(&price, 'f');
	printData(&category, 'c');
	printf("======================\n");

	return 0;
	
}
