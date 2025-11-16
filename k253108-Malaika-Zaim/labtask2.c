//A bank manages 5 customer accounts. Write functions that accept the address of the balance array. Allow
//deposits and withdrawals by updating the balance directly through pointers. Find and display the average
//balance.
#include<stdio.h>
void deposit(float *p, int i, float amount){
	*(p+i)+=amount;
}
void withdraw(float *p, int i, float amount){
	if(*(p+i)>=amount){
		*(p+i)-=amount;
	}else{
		printf("Insufficient balance!");
	}
}
float avg(float *p){
	float sum=0;
	int i;
	for(i=0; i<5; i++){
		sum+= *(p+i);
	}
	float average=sum/5;
	return average; 
}
void display(float *p){
	int i;
	printf("Customer Balance:\n");
	for(i=0; i<5; i++){
		printf("Customer %d: %.3f\n", i+1, *(p+i));
	}
}
int main(){
	float balance[5], amount;
	int i, choice, id;
	printf("Enter starting balance for the 5 customers:\n");
	for(i=0; i<5; i++){
		printf("Customer %d: ", i+1);
		scanf("%f", &balance[i]);
	}
	do {
        printf("\n\t\t=== Bank Menu ===\n");
        printf("1. Deposit\n");
        printf("2. Withdraw\n");
        printf("3. Show average balance\n");
        printf("4. Display all balances\n");
        printf("5. Exit\n");
        printf("Choose option: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter customer number (1-5): ");
                scanf("%d", &id);
                printf("Enter amount: ");
                scanf("%f", &amount);
                deposit(balance, id-1, amount);
                break;
            case 2:
                printf("Enter customer number (1-5): ");
                scanf("%d", &id);
                printf("Enter amount: ");
                scanf("%f", &amount);
                withdraw(balance, id-1, amount);
                break;

            case 3:
                printf("Average balance: %.2f\n", avg(balance));
                break;

            case 4:
                display(balance);
                break;

            case 5:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    }while(choice!=5);
    return 0;
	
}
