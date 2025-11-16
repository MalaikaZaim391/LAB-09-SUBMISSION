//A hospital has three wards (General, ICU, Private), each with a fixed number of 5 beds. Use a 2D array to
//store bed status (1 for occupied, 0 for empty). Write functions to record the current status of all wards.
//Count how many beds are occupied and how many are available using pointers. Display the status neatly.
#include<stdio.h>
int bedsarray[3][5];
void recordstatus(){
	int i,j;
	printf("Enter bed status. For your info: \nWard 1 = general\tWard 2 = ICU\tWard 3 = Private \nStatus 0 = empty\t Status 1 = occupied\n");
	for(i=0; i<3; i++){
		printf("\nWard %d: \n", i+1);
		for(j=0; j<5; j++) {
			do {
                printf("Bed %d: ", j + 1);
                scanf("%d", &bedsarray[i][j]);
                if (bedsarray[i][j] != 0 && bedsarray[i][j] != 1)
                    printf("Invalid input! Please enter 0 or 1 only.\n");
            }while (bedsarray[i][j] != 0 && bedsarray[i][j] != 1);
		}
	}
}
void countbeds(int *ptr[]){
	int i, j;
	int occupied=0, empty=0;
	for(i=0; i<3; i++){
		for(j=0; j<5; j++){
			if( *(ptr[i]+j)==1){
				occupied++;
			}else{
				empty++;
			}
		}
	}
	printf("\nAll Occupied Beds = %d", occupied);
	printf("\nAll Empty Beds  = %d\n", empty);
}

void display(){
	int i,j;
	const char *wards[]={"General" , "ICU" , "Private"};
	printf("\nCurrent Bed Status. Total 3 wards, 5 beds each: \n");
	for(i=0; i<3; i++){
		printf("%-10s\t" , wards[i]);
		for(j=0; j<5; j++){
			printf(" [%d] ", bedsarray[i][j]);
		}
		printf("\n");
	}
}
int main(){
	int *ptr[3]={bedsarray[0], bedsarray[1], bedsarray[2] };
	recordstatus();
	display();
	countbeds(ptr);
	
	return 0;
}
