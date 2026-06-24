// 02-12-24
//  print series upto n (using recursion)
// #include<stdio.h>
// void printseries(int n)
// {
//     if(n!=0)  
//     {
//         printseries(n-1);
//         printf("%d ", n); // non tail due to printf pending
//     }
// }
// int main()
// {
//     int n;
//     printf("Enter the value of N: ");
//     scanf("%d",&n);
//     printseries(n);
//     return 0;
// }

// wap to print the factorial of a given number usig recursion.

// #include<stdio.h>
// int factorial(int n)   
// {
//     if(n!=0||n==1)
//     {
//         return 1;
//     }
//     else return n*factorial(n-1); //non tail due to n*
// }

// int main(){
//     int n;
//     printf("Enter N: ");
//     scanf("%d", &n);
//     int fact=factotial(n);
//     printf("factorial of %d is %d", n, fact);
//     return 0;
//     }

//write a program to print n terms of the fibonacci series using recursion.

// 1.  tail recurssion
// #include<stdio.h>
// void fibonacci(int n)
// {
//     static int a=0, b=1;
//     if (n!=0)
//     {
//         printf("%d ",a);
//         int c=a+b;
//         a=b;
//         b=c;
//         fibonacci(n-1);
//     }
// }  
// int main()
// {
//     int num;
//     printf("enter the number: ");
//     scanf("%d",&num);
//     fibonacci(num);
//     return 0;
// }


// 2. non tail recurssion

// #include<stdio.h>
// int fibonacci(int n)
// {
//     if (n==0 || n==1)
//     return n;
//     else
//     return fibonacci(n-1) + fibonacci(n-2);
// }  
// int main()
// {
//     int num;
//     printf("enter the number: ");
//     scanf("%d",&num);
//     for(int i=0; i<num;i++)
//     {
//         printf("%d ",fibonacci(i));
//     }
//     return 0;
// }

//wap for sum of digits
// tail recursion
// #include<stdio.h>
// int sumofdigits(int n)
// {
//         static int sum=0;
//     if (n!=0)
//     {
    
//         sum+=n%10;
//         return sumofdigits(n/10);
//     }
//     return sum;
// }
// int main(){
//     int num;
//     printf("Enter the value of n: ");
//     scanf("%d",&num);
//     printf("Sum of digits = %d",sumofdigits(num));
//     return 0;
// }



// non tail recursion
// #include<stdio.h>
// int sumofdigits(int n)
// {
//     static int sum=0;
//     if (n!=0)
//     {
//         return n%10 + sumofdigits(n/10);
//     }
//     return sum;
// }
// int main(){
//     int num;
//     printf("Enter the value of n: ");
//     scanf("%d",&num);
//     printf("Sum of digits = %d",sumofdigits(num));
//     return 0;
// }

// wap to count no. of digits in it
// tail recurion
// #include<stdio.h>
// int countdigits(int n)
// {
//     static int count=0;
//     if(n!=0)
//     {
//         count+=1;
//         countdigits(n/10);
//     }
//     return count;
// }
// int main()
// {
//     int num;
//     printf("Enter the value of n: ");
//     scanf("%d",&num);
//     printf("Number of digits: %d",countdigits(num));
//     return 0;
// }


// wap to print table 

// #include<stdio.h>
// int table(int n)
// {
//   static int i=1;
//   if (i<=10)
//   {
//     printf("%d x %d = %d\n",n,i,n*i );
//     i+=1;
//     table(n);
//   }
// }
// int main()
// {
//     int num;
//     printf("Enter the value of n: ");
//     scanf("%d",&num);
//     table(num);
//     return 0;
// }

// wap to reverse a number.
// #include<stdio.h>
// int main ()
// {
//     for(int i=0;i<=2000; i++)
//     {
//     }
// }