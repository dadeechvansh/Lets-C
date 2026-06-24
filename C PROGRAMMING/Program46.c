// WAP to read and display the elements of an array.

#include<stdio.h>
int main()
{
    int marks[5];;
    for(int i=0;i<5;i++)           
    {
        printf("Enter %d element: ",i+1);  
        scanf("%d",&marks[i]);
    }
    for(int i=0;i<5;i++)
    {
        printf("%d ", marks[i]);
    }
    return 0;  
}