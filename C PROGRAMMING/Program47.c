// WAP to display the elements of an array in reverse order.

#include<stdio.h>
int main()
{
    int x;
    printf("Enter How Many Elements you want to add: ");
    scanf("%d",&x);
    int varray[x];
    for(int i=0;i<x;i++)
    {
        printf("Enter %d element: ",i+1);  
        scanf("%d",&varray[i]);
    }
    for(int i=(x-1);i>=0;i--)
    {
        printf("%d ", varray[i]);
    }   
    return 0;
}