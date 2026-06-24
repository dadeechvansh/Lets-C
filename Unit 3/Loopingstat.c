#include<stdio.h>
#include<stdlib.h>

// 2. LOOPING STATEMENTS

// 2.a) (eg 1: for loop)--- WAP to print "MS Dhoni ", N times

// int main(){
//     int n,i;
//     printf("Enter no of times you want to Print 'MS Dhoni': ");
//     scanf("%d", &n);
//     for (i=1; i<=n; i++)
//     {
//         printf("MS Dhoni %d \n",i);
//     }
//     return 0;
// }

// 2.a) (eg 2: for loop)--- WAP to print all numbers from 1 to N

// int main(){
//     int i,n;
//     printf("Enter N: ");
//     scanf("%d", &n);
//     for (i=1;i<=n;i++)
//     {
//         printf("%d\n",i);
//     }
// }

// 2.a) (eg 3: for loop)--- WAP to print all numbers from N to 1

// int main(){
//     int i,n;
//     printf("Enter N: ");
//     scanf("%d", &n);
//     for (i=n;i>=1;i--)
//     {
//         printf("%d\n",i);
//     }
// }

// 2.a) (eg 4: for loop)--- WAP to print the sum of all numbers from 1 to n

int main(){
    int i,n, sum=0;
    printf("Enter N: ");
    scanf("%d", &n);
    for (i=1;i<=n;i++)
    {
        sum+=i;
    }
    printf("sum is %d ", sum);
}

// 2.a) (eg 5: for loop)--- WAP to print the sum of all even numbers from 1 to n

// int main(){
//     int i,n, sum=0;
//     printf("Enter N: ");
//     scanf("%d", &n);
//     for (i=0;i<=n;i+=2)
//     {
//         sum+=i;
//     }
//     printf("sum is %d ", sum);
// }

// 2.a) (eg 6: for loop)--- WAP to print all the aplhabetes from a to z

// int main(){
//     char i;
//     for (i='A';i<='z';i++)
//     {
//         printf("%c ", i);
//     }
//     return 0;
// }

// 2.a) (eg 7: for loop)--- WAP to print the series i.e. 1 4 9 16 25 ....N

// int main(){
//     int i, n;
//     printf("Enter N: ");
//     scanf("%d", &n);
//     for(i=1;i<=n;i++)
//     {
//         printf("%d ",i*i);
//     }
//     return 0;
// }


// 2.a) (eg 8: for loop)--- WAP to print the table of given number N

// int main(){
//     int i, n;
//     printf("Enter N: ");
//     scanf("%d", &n);
//     for(i=1;i<=10;i++)
//     {
//         printf("%d x %d = %d\n",n,i,n*i);
//     }
//     return 0;
// }


// 2.a) (eg 8: for loop)--- WAP to print the Factorial of given number

// int main(){
//     int i, n, fact=1;
//     printf("Enter N: ");
//     scanf("%d", &n);
//     for(i=1;i<=n;i++)
//     {
//         fact*=i;
//     }
//     printf("%d", fact);
//     return 0;
//     }


// (eg)--- WAP to print the fibonacci series upto n numbers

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


// 2.a) (eg 10: for loop)---



// 2.b) (eg 1: While loop)--- WAP to read a number from the user and perform the sum of their digits.

// int main()
// {
//   int n, sum=0;
//   printf("Enter any number: ");
//   scanf("%d", &n);
//   while (n!=0)
//   {
//     sum+= n%10;
//     n/=10;
//   }
//   printf("sum = %d",sum);
//   return 0;
// }



