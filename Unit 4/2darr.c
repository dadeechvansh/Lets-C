// 2d array

// #include<stdio.h>
// int main()
// {
//     int arr[4][3]={{17,34,23},{67,23,19},{81,37,42},{52,39,40}};
//     printf("Elements of 2D array are: \n");
//     for(int i=0;i<4;i++) // for rows
//     {
//         for(int j=0;j<3;j++)  // for columns
//         {
//             printf("%d ",arr[i][j]);
//         }
//         printf("\n");
//     }
//     return 0;
// }

// wap to read and display the elements of 2d array (matrix) of(4 x 3)

// #include<stdio.h>
// int main()
// {
//     int arr[4][3];
//     printf("Enter Elements of 2D array: \n");
//     for(int i=0;i<4;i++) // for rows
//     {
//         for(int j=0;j<3;j++)  // for columns
//         {
//             scanf("%d",&arr[i][j]);
//         }
//     }
//     printf("Elements of 2D array are: \n");
//     for(int i=0;i<4;i++) // for rows
//     {
//         for(int j=0;j<3;j++)  // for columns
//         {
//             printf("%d ",arr[i][j]);
//         }
//         printf("\n");
//     }   
//     return 0;
// }


// wap read and display the elements of 2d array (matrix) of any matrix

// #include<stdio.h>
// int main(){
//     int row,col;
//     printf("Enter the row & column size of 2D array: ");
//     scanf("%d%d",&row,&col);
//     int arr[row][col];
//     printf("Enter Elements of 2D array: \n");
//     for(int i=0;i<row;i++) // for rows
//     {
//         for(int j=0;j<col;j++)  // for columns
//         {
//             scanf("%d",&arr[i][j]);
//         }
//     }
//     printf("Elements of 2D array are: \n");
//     for(int i=0;i<row;i++) // for rows
//     {
//         for(int j=0;j<col;j++)  // for columns
//         {
//             printf("%d ",arr[i][j]);
//         }
//         printf("\n");
//     }   
//     return 0;
// }


// Wap to perform sum of all the elements of 2d array

// #include<stdio.h>
// int main(){
//     int row,col,sum=0;
//     printf("Enter the row & column size of 2D array: ");
//     scanf("%d%d",&row,&col);
//     int arr[row][col];
//     printf("Enter Elements of 2D array: \n");
//     for(int i=0;i<row;i++) // for rows
//     {
//         for(int j=0;j<col;j++)  // for columns
//         {
//             scanf("%d",&arr[i][j]);
//             sum+=arr[i][j];
//         }
//     }
//     printf("Elements of 2D array are: \n");
//     for(int i=0;i<row;i++) // for rows
//     {
//         for(int j=0;j<col;j++)  // for columns
//         {
//             printf("%d ",arr[i][j]);
//         }
//         printf("\n");
//     }   
//     printf("Sum of all the elements of array are %d ", sum);
//     return 0;
// }

// Wap to perform sum of each row and column elements of 2d array

// #include<stdio.h>
// int main(){
//     int row,col;
//     printf("Enter the row & column size of 2D array: ");
//     scanf("%d%d",&row,&col);
//     int arr[row][col];
//     printf("Enter Elements of 2D array: \n");
//     for(int i=0;i<row;i++) // for rows
//     {
//         for(int j=0;j<col;j++)  // for columns
//         {
//             scanf("%d",&arr[i][j]);
//         }
//     }
// // logic to perform sum of each row of matrix (2d array)
// for(int i=0;i<row;i++)
// {
//     int sum=0;
//     for(int j=0;j<col;j++)
//     {
//         sum+=arr[j][i];
//     }
//     printf("Sum of %d row = %d\n",i+1,sum);
// }
// printf("\n");
// for(int i=0;i<col;i++)
// {
//     int sum=0;
//     for(int j=0;j<row;j++)
//     {
//         sum+=arr[j][i];
//     }
//     printf("Sum of %d row = %d\n",i+1,sum);
// }
// return 0;
// }



// wap to perform the sum of both(main & mirror) diagnol elements of an matrix. [sir wala]

// #include<stdio.h>
// int main(){
//     int row,col,sum=0,sum1=0;
//     printf("Enter the row & column size of 2D array: ");
//     scanf("%d%d",&row,&col);
//     int arr[row][col];
//     printf("Enter Elements of 2D array: \n");
//     for(int i=0;i<row;i++) // for rows
//     {
//         for(int j=0;j<col;j++)  // for columns
//         {
//             scanf("%d",&arr[i][j]);
//         }  
//     }
//     for(int i=0;i<row;i++) 
//     {
//         sum+=arr[i][i];
//     }
//     for(int i=0,j=col-1;i<row && j>=0;i++,j--) 
//     {
//         sum1+=arr[i][j];
//     }
//     printf("Sum = %d",sum+sum1);
//     return 0;
// }

// wap to perform sum of two matrix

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
        // int temparray[row1][col1];
        printf("After addition Matrix: \n");
        for(int i=0;i<row1;i++)
        {
            for (int j=0;j<col1;j++) 
            {
                int temparray=arr1[i][j]+arr2[i][j];
                printf("%d ",temparray);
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


// wap to perform subtraction of two matrix

// #include<stdio.h>
// int main()
// {
//     int row1,col1,row2,col2,sum=0;
//     printf("Enter the row & column size of 1st 2D array(matrix): ");
//     scanf("%d%d",&row1,&col1);
//     int arr1[row1][col1];
//     printf("Enter Elements of 1st 2D array(matrix): \n");
//     for(int i=0;i<row1;i++) // for rows
//     {
//         for(int j=0;j<col1;j++)  // for columns
//         {
//             scanf("%d",&arr1[i][j]);
//         }
//     }
//     printf("Enter the row & column size of 2st 2D array(matrix): ");
//     scanf("%d%d",&row2,&col2);
//     int arr2[row2][col2];
//     printf("Enter Elementsof 2st 2D array(matrix): \n");
//     for(int i=0;i<row2;i++) // for rows
//     {
//         for(int j=0;j<col2;j++)  // for columns
//         {
//             scanf("%d",&arr2[i][j]);
//         }
//     }
//     if (row1==row2 && col1==col2)
//     {
//         int temparray[row1][col1];
//         printf("After addition Matrix: \n");
//         for(int i=0;i<row1;i++)
//         {
//             for (int j=0;j<col1;j++) 
//             {
//                 temparray[i][j]=arr1[i][j]-arr2[i][j];
//                 printf("%d ",temparray[i][j]);
//             }
//             printf("\n");
//         }
//     }
//     else
//     {
//         printf("Order of matrix is not same !!!");
//     }
//     return 0;
// }



// wap to perform multiplication of two matrix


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
