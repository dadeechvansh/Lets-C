// WAP to perform the sum of each row and column of 2D array.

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
// logic to perform sum of each row of matrix (2d array)
for(int i=0;i<row;i++)
{
    int sum=0;
    for(int j=0;j<col;j++)
    {
        sum+=arr[j][i];
    }
    printf("Sum of %d row = %d\n",i+1,sum);
}
printf("\n");
for(int i=0;i<col;i++)
{
    int sum=0;
    for(int j=0;j<row;j++)
    {
        sum+=arr[j][i];
    }
    printf("Sum of %d row = %d\n",i+1,sum);
}
return 0;
}