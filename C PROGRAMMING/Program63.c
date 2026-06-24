// WAP to perform the subtraction of two matrix.

#include<stdio.h>
int main()
{
    int row1,col1,row2,col2,sum=0;
    printf("Enter the row & column size of 1st 2D array(matrix): ");
    scanf("%d%d",&row1,&col1);
    int arr1[row1][col1];
    printf("Enter Elements of 1st 2D array(matrix): \n");
    for(int i=0;i<row1;i++) // for rows
    {
        for(int j=0;j<col1;j++)  // for columns
        {
            scanf("%d",&arr1[i][j]);
        }
    }
    printf("Enter the row & column size of 2st 2D array(matrix): ");
    scanf("%d%d",&row2,&col2);
    int arr2[row2][col2];
    printf("Enter Elementsof 2st 2D array(matrix): \n");
    for(int i=0;i<row2;i++) // for rows
    {
        for(int j=0;j<col2;j++)  // for columns
        {
            scanf("%d",&arr2[i][j]);
        }
    }
    if (row1==row2 && col1==col2)
    {
        int temparray[row1][col1];
        printf("After addition Matrix: \n");
        for(int i=0;i<row1;i++)
        {
            for (int j=0;j<col1;j++) 
            {
                temparray[i][j]=arr1[i][j]-arr2[i][j];
                printf("%d ",temparray[i][j]);
            }
            printf("\n");
        }
    }
    else
    {
        printf("Order of matrix is not same !!!");
    }
    return 0;
}
