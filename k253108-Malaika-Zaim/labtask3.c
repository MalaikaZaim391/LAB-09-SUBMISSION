#include <stdio.h>
#define MAX 100
void replaceVowels(char arr[][MAX], int rows, int cols) {
	int i, j;
    for(i=0; i<rows; i++) {
        for(j=0; j<cols; j++) {
            char c = arr[i][j];
            if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||
               c=='A'||c=='E'||c=='I'||c=='O'||c=='U') {
                arr[i][j] = '*';
            }
        }
    }
}
void display(char arr[][MAX], int rows, int cols) {
	int i, j;
    printf("\n2D Array-Replaced vowels with *:\n");
    for(i=0; i<rows; i++) {
        for(j=0; j<cols; j++) {
            printf("   %c ", arr[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int rows, cols;
    char arr[MAX][MAX];
	int i, j;
    printf("Enter number of rows: ");
    scanf("%d", &rows);
    printf("Enter number of columns: ");
    scanf("%d", &cols);

    for(i=0; i<rows; i++) {
        for(j=0; j<cols; j++) {
            printf("Enter character [%d][%d]: ", i, j);
            scanf(" %c", &arr[i][j]); 
        }
    }
    replaceVowels(arr, rows, cols); 
    display(arr, rows, cols);       

    return 0;
}

