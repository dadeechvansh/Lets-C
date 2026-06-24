// WAP to swap 1st and last digit of a given number.

#include<stdio.h>
 int main()
{
    int num, count;
    printf("Enter the Number: ");
    scanf("%d", &num);
    int last=num%10;
    num/=10;
    count=(int)log10(num);
    int p=1;
    for(int i=1;i<=count;i++)   // Desi power function
    {
        p*=10;  
    }
    int first=num/p;
    int remian=num%p;
    int result=last*p*10+remian*10+first;
    printf("After Swapping number = %d",result);
    return 0;
}