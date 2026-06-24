// WAP to copy the data from one array to another array.

#include<stdio.h>
int main()
{
    int x;
    printf("Enter How Many Elements you want to append: ");
    scanf("%d",&x);
    int varray[x];
    int copy[x];
    for(int i=0;i<x;i++)
    {
        printf("Enter %d element: ",i+1);  
        scanf("%d",&varray[i]);
        copy[i]=varray[i];
    }
    for(int i=0;i<x;i++)
    {
        printf("%d ",copy[i]);
    }
    return 0;   
}