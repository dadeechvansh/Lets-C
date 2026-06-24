#include<stdio.h>
#include<stdlib.h>
#include<math.h>

// count number of digits in a given number using built in function.

// int main()
// {
//     int num;
//     printf("Enter Number: ");
//     scanf("%d", &num);
//     int digits=(int)log10(num)+1;
//     printf("Number of digits in %d is %d", num, digits);
//     return 0;
// }



// count number of digits in a given number without using any built in function.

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


// sum of 1st and last digit of a given number

// int main()
// {
//     int num, last , first, count=0 ;
//     printf("Enter the Number: ");
//     scanf("%d", &num);
//     int temp=num;
//     while(num !=0)
//     {
//         num/=10;
//         count+=1;
//     }
//     last=temp%10;
//     first=temp/pow(10,count-1)
//     printf("Sum of first and last digit = %d", last+first);
//     return 0;
// }


// Swap of 1st and last digit of a given number


// not working, but working in online compiler

// int main()
// {
//     int num, last , first, count, remain, result;
//     printf("Enter the Number: ");
//     scanf("%d", &num);
//     last=num%10;
//     num/=10;
//     count=(int)log10(num);
//     first=num/pow(10,count); // power function not working, in this. due to pow function bug, so doing by another method...
//     remain=num%(int)pow(10,count);
//     result=last*pow(10,count+1)+remain*10 + first;
//     printf("After Swapping number = %d", result);
//     return 0;
// }


//  int main()
// {
//     int num, count;
//     printf("Enter the Number: ");
//     scanf("%d", &num);
//     int last=num%10;
//     num/=10;
//     count=(int)log10(num);
//     int p=1;
//     for(int i=1;i<=count;i++)   
//     {
//         p*=10;  
//     }
//     int first=num/p;
//     int remian=num%p;
//     int result=last*p*10+remian*10+first;
//     printf("After Swapping number = %d",result);
//     return 0;
// }


// WAP to Print the fibonaci series upto N terms

// int main()
// {
//     int a,b,c,num;
//     printf("Enter Number: ");
//     scanf("%d", &num);
//     a=0;
//     b=1;
//     printf("%d, %d, ", a,b);
//     for(int i=3;i<=num;i++)
//     {
//         c=a+b;
//         printf("%d, ",c);
//         a=b;
//         b=c;
//     }
//     return 0;
// }



// WAP to find maximum of N numbers

// #include<limits.h>

// int main()
// {
//     int hmt,num,max=INT_MIN;
//     printf("How many Numbers you want to read: ");
//     scanf("%d", &hmt);
//     printf("Enter %d number: ", hmt);
//     for(int i=1; i<=hmt;i++)
//     {
//         scanf("%d", &num);
//         if(num>max)
//             max=num;
//     }
//     printf("Max = %d", max);
//     return 0;
// }


// WAP to reverse a given number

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



 


























































































 