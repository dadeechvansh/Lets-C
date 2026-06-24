// WAP to count number of digits in a given number.

#include<stdio.h>

// counting number of digits in a given number using built in function.
int main()
{
    int num;
    printf("Enter Number: ");
    scanf("%d", &num);
    int digits=(int)log10(num)+1;
    printf("Number of digits in %d is %d", num, digits);
    return 0;
}


// counting number of digits in a given number without using any built in function.

// int main()
// {
//     int num, count=0;
//     printf("Enter Number: ");
//     scanf("%d", &num);
//     int temp = num;
//     while(num !=0)
//     {
//         num/=10;
//         count+=1;
//     }
//     printf("Number of digits in %d is %d",temp, count);
//     return 0;
// }