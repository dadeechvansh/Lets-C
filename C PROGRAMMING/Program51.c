// WAP to search an element in array.

#include<stdio.h>
int main()
{
    int x, search,flag=0;
    printf("Enter How Many Elements you want to append: ");
    scanf("%d",&x);
    int varray[x];
    for(int i=0;i<x;i++)
    {
        printf("Enter %d element: ",i+1);  
        scanf("%d",&varray[i]);
    }
    printf("Enter the element you want to search: ");
    scanf("%d", &search);
    for(int i=0;i<x;i++)
    {
        if (search==varray[i])
            flag=1;
    }
    if (flag==1)
        printf("Element Found !!!");
    else
        printf("Element not found !!!");
    return 0;
}