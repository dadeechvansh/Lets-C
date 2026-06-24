// WAP to perform the multiplication of two matrix.

#include<stdio.h>
int main()
{
    int row1,col1,row2,col2;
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
    int temparry[row1][col2];
    for (int i=0; i<row1;i++)
    {
        for(int j=0;j<col2;j++)
        {
            temparry[i][j]=0;
        }
    }
    for (int i=0;i<row1;i++)
    {
        for (int j=0;j<col2;j++)
        {
            for (int k=0;k<col2;k++)
            {
                temparry[i][j]+=arr1[i][k] * arr2[k][j];
            }
        }
    }
    printf("After Multiplication Matrix: \n");
    for(int i=0;i<row1;i++)
    {
        for (int j=0;j<col2;j++)
        {
            printf("%d ",temparry[i][j]);
        }
        printf("\n");
    }
    return 0;
}
