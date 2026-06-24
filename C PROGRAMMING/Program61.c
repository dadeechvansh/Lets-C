// wap to perform the sum of both(main & mirror) diagnol elements of an matrix (2D Array). [sir wala]

#include<stdio.h>
int main(){
    int row,col,sum=0,sum1=0;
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
    for(int i=0;i<row;i++) 
    {
        sum+=arr[i][i];
    }
    for(int i=0,j=col-1;i<row && j>=0;i++,j--) 
    {
        sum1+=arr[i][j];
    }
    printf("Sum = %d",sum+sum1);
    return 0;
}