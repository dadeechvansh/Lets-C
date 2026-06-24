// WAP to print the transpose of given matrix.

#include<stdio.h>

int main() {
    int row, col;
    printf("Enter the row & column size of the matrix: ");
    scanf("%d%d", &row, &col);
    int arr[row][col];
    printf("Enter elements of the matrix:\n");
    for(int i = 0; i < row; i++) {   // for rows
        for(int j = 0; j < col; j++) { // for columns
            scanf("%d", &arr[i][j]);
        }
    }
    printf("\nOriginal Matrix:\n");
    for(int i = 0; i < row; i++) {
        for(int j = 0; j < col; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
    printf("\nTranspose of the Matrix:\n");
    for(int i = 0; i < col; i++) {   // for columns in the original matrix
        for(int j = 0; j < row; j++) { // for rows in the original matrix
            printf("%d ", arr[j][i]);
        }
        printf("\n");
    }
    return 0;
}
