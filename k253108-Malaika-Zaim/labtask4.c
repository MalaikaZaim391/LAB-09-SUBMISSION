//Write a program to search for a specific element in a 2D array using pointers. If the element
//is found, print its row and column indices.
#include<stdio.h>
int main(){
	int i, j, rows, columns;
	printf("Enter array rows: ");
	scanf("%d", &rows);
	printf("Enter array columns: ");
	scanf("%d", &columns);
	int array[rows][columns];
	printf("Enter array elements: \n");
	for(i=0; i<rows;i++){
		for(j=0; j<columns; j++){
			printf("Element [ %d ][ %d ]: ", i+1, j+1);
			scanf("%d", &array[i][j]);
		}
	}
	int *ptr=&array[0][0], search, found=0;
	printf("\nEnter element you want to search: ");
	scanf("%d", &search);
	for(i=0; i<rows;i++){
		for(j=0; j<columns; j++){
			if(*(ptr+i*columns+j)==search){
				printf("\nElement found at:\n");
				printf("\t\tRow: [ %d ]", i+1);
				printf("\n\t\tColumn: [ %d ]", j+1);
				found=1;
				break;
			}
		}
		if(found){break;
		}
	}
	if(!found){
		printf("\nElement Not Found!\n");
	}
	
	return 0;
}
