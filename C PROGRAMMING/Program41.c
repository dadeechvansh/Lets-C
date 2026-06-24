// WAP to reverse a given number.

#include<stdio.h>
int main()
{
    int num, revnum=0;
    printf("Enter the Number: ");
    scanf("%d", &num);
    while (num !=0)
    {
        int remain = num%=10;
        revnum+= revnum*10 + remain;
        num/=10;
    }
    printf("Reversed Number = %d", revnum);
    return 0;
}


