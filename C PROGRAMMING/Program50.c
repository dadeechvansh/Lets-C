// WAP to count number of even and odd elements in an array.

#include<stdio.h>
int main()
{
    int x, even=0, odd=0;
    printf("Enter How Many Elements you want to append: ");
    scanf("%d",&x);
    int varray[x];
    for(int i=0;i<x;i++)
    {
        printf("Enter %d element: ",i+1);  
        scanf("%d",&varray[i]);
        if (varray[i]%2==0)
            even+=1;
        else
            odd+=1;
    }
    printf("even numbers are: %d\nodd number are: %d",even, odd);
    return 0;
}