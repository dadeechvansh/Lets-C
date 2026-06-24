// WAP to find the maximun of N number.

#include<stdio.h>
#include<limits.h>
int main()
{
    int hmt,num,max=INT_MIN;
    printf("How many Numbers you want to read: ");
    scanf("%d", &hmt);
    printf("Enter %d number: ", hmt);
    for(int i=1; i<=hmt;i++)
    {
        scanf("%d", &num);
        if(num>max)
            max=num;
    }
    printf("Max = %d", max);
    return 0;
}
