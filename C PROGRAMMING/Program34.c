// WAP to print the fibonacci series upto N terms.

#include<stdio.h>
int main()
{
    int a,b,c,num;
    printf("Enter Number: ");
    scanf("%d", &num);
    a=0;
    b=1;
    printf("%d, %d, ", a,b);
    for(int i=3;i<=num;i++)
    {
        c=a+b;
        printf("%d, ",c);
        a=b;
        b=c;
    }
    return 0;
}