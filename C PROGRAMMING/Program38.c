// WAP to perform the sum of 1st and last digit of a given number.

#include<stdio.h>
#include<math.h>
int main()
{
    int num, last , first, count=0 ;
    printf("Enter the Number: ");
    scanf("%d", &num);
    int temp=num;
    while(num !=0)
    {
        num/=10;
        count+=1;
    }
    last=temp%10;
    first=temp/pow(10,count-1);
    printf("Sum of first and last digit = %d", last+first);
    return 0;
}