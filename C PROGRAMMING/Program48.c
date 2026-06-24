// WAP to find the sum of all the elements of an array.

#include<stdio.h>
int main()
{
    int x,sum=0;
    printf("Enter How Many Elements you want to append: ");
    scanf("%d",&x);
    int varray[x];
    for(int i=0;i<x;i++)
    {
        printf("Enter %d element: ",i+1);  
        scanf("%d",&varray[i]);
        sum+=varray[i];
    }
    printf("sum = %d", sum);
    return 0;
}