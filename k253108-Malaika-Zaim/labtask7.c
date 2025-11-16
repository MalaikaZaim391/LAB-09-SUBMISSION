//You are recording runs scored by 11 players in a match. Write functions to take input run into an array.
//Calculate and return the total and average score using pointers. Find and display the highest scorer and their
//index (player number).
#include<stdio.h>
#include<string.h>
void take_input_from_user(int runs[], int n){
	char input[20]; int i;
    for(i=0; i<n; i++) {
        while(1) {
            printf("Enter runs for player %d: ", i + 1);
            fgets(input, sizeof(input), stdin);             
            input[strcspn(input, "\n")] = 0;           
            if(sscanf(input, "%d", &runs[i]) == 1 && runs[i] >= 0) {
                break;  
            } else {
                printf("Invalid input! Enter a non-negative integer.\n");
            }
        }
    }
}
void calculate_total_average(int *runs, int n, int *total, float *average) {
    *total=0; int i;
    for(i = 0; i<n; i++) {
        *total += *(runs+i);  //pointer arithmetic
    }
    *average= *total / (float)n;
}
void find_highest(int *runs, int n, int *max_runs, int *player_index) {
    *max_runs=runs[0]; int i;
    *player_index=0;
    for(i=1; i<n; i++) {
        if (*(runs+i)>*max_runs) {
            *max_runs=*(runs+i);
            *player_index=i;
        }
    }
}
int main() {
    int runs[11];
    int total, max_runs, player_index;
    float average;
    take_input_from_user(runs, 11);
    calculate_total_average(runs, 11, &total, &average);
    find_highest(runs, 11, &max_runs, &player_index);
    printf("\nTotal score: %d\n", total);
    printf("Average score: %.2f\n", average);
    printf("Highest scorer: Player %d with %d runs\n", player_index + 1, max_runs);



    return 0;
}


