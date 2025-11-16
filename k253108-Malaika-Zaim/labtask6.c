//Attendance for 4 students over 5 classes is recorded as 1 (present) or 0 (absent). Store the data in a 2D
//array. Write functions to take input all the attendance records. Calculate the attendance percentage for each
//student. Print a warning for students below 75% attendance.
#include<stdio.h>
#include<string.h>
void take_attendance_input(int array[4][5]){
	printf("Enter attendance. 1 is present, 0 is absent: \n");
	int i, j; char input[10];
	for(i=0; i<4; i++){
		printf("Student [ %d ]: \n", i+1);
		for(j=0; j<5; j++){
			while(1){
                printf("\tClass [ %d ]: ", j + 1);
                fgets(input, sizeof(input), stdin);      
                input[strcspn(input, "\n")] = 0;            
                
                if(sscanf(input, "%d", &array[i][j]) == 1 && (array[i][j] == 0 || array[i][j] == 1)){
                    break;  // valid input
                } else {
                    printf("Invalid. Enter 0 or 1 only\n");
                }
            }
		}
		printf("\n\n");
	}
}
void calculate_attendance(int array[4][5]){
	int sum, i,j; float percentage;
	printf("\n\t===== Attendance Report =====\n\n");
	for(i=0; i<4; i++){
		sum=0;
		for(j=0; j<5; j++){
			sum+=array[i][j];
		}
		percentage=(sum/5.0)*100;	
		printf("\tStudent %d: %.2f%% attendance\n\n", i + 1, percentage);
		if(percentage<75.0){
			printf("\t\t!! WARNING! Attendace below 75%% !!\n\n");
		}
	}
}
int main(){
	int attendance[4][5];
	take_attendance_input(attendance);
	calculate_attendance(attendance);
	return 0;
	
}
