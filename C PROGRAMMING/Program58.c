// WAP to read and display the element of 2D array.

#include<stdio.h>
int main(){
    int row,col;
    printf("Enter the row & column size of 2D array: ");
    scanf("%d%d",&row,&col);
    int arr[row][col];
    printf("Enter Elements of 2D array: \n");
    for(int i=0;i<row;i++) // for rows
    {
        for(int j=0;j<col;j++)  // for columns
        {
            scanf("%d",&arr[i][j]);
        }
    }
    printf("Elements of 2D array are: \n");
    for(int i=0;i<row;i++) // for rows
    {
        for(int j=0;j<col;j++)  // for columns
        {
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }   
    return 0;
}
