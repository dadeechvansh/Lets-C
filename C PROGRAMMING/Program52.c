// WAP to find largest element in an array.

#include<stdio.h>
#include<limits.h>
int main()
{
    int x, search,max=INT_MIN;
    printf("Enter How Many Elements you want to append: ");
    scanf("%d",&x);
    int varray[x];
    for(int i=0;i<x;i++)
    {
        printf("Enter %d element: ",i+1);  
        scanf("%d",&varray[i]);
        if(varray[i]>max)
            max=varray[i];
    }
    printf("The Largest Element in Array is %d ",max);
    return 0;
}
