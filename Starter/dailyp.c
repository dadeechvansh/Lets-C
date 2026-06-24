// ADDITION

#include<stdio.h>
// #include<stdlib.h>

// int main()
// {
//     int num1, num2, sum;
//     printf("Enter the first Number: ");
//     scanf("%d",&num1);
//     printf("Enter the Second Number: ");
//     scanf("%d",&num2);
//     sum = num1 + num2;
//     printf("sum = %d", sum);
//     return 0;
// }



// WAP TO READ AND DISPLAY THE VALUE OF ALL BUILT IN DATA TYPES., (hw- subtract, multiply, divide program)

// #include<stdio.h>
// #include<stdlib.h>

// int main()
// {   
//     int num;
//     float fl;
//     double dl;
//     char ch;
//     printf("Enter the character: ");
//     scanf("%c", &ch);
//     printf("Enter the Integer: ");
//     scanf("%d",&num);
//     printf("Enter the Float: ");
//     scanf("%f", &fl);
//     printf("Enter the Double: ");
//     scanf("%lf", &dl);
    

//     printf("Num = %d \n", num );
//     printf("Float = %f \n", fl );
//     printf("double = %lf \n", dl );
//     printf("character = %c \n", ch );
//     return 0;
// }
    
  // multiple inputs 
    
// #include<stdio.h>
// #include<stdlib.h>

// int main()
// {
//     int num1, num2;
//     printf("Enter two Numbers: ");
//     scanf("%d%d",&num1,&num2);
//     printf("sum = %d\n", num1+num2);
//     return 0;
// }


// WAP TO FIND TOTAL MARKS AND PERCENTAGE OF FIVE SUBJECTS MARKS

// #include<stdio.h>
// #include<stdlib.h>
// #include<math.h>
// int main()
// {
//     int sub1, sub2, sub3, sub4, sub5, sum;
//     printf("Enter the marks of Five Subjects: ");
//     scanf("%d%d%d%d%d", &sub1, &sub2, &sub3, &sub4, &sub5);
//     sum=sub1+ sub2+ sub3+ sub4+ sub5;
//     printf("Total Marks = %d\n ", sum);
//     printf("Percentage = %d\n",sum/5 );
//     return 0;
// }







// WAP TO CONVERT TEMPERATURE GIVEN IN FAHRENHEIT TO CELSIUS. 
// C=(F-32)*5/9

// #include<stdlib.h>
// #include<stdio.h>
// int main()
// {   
//     system("cls");
//     float fah,cel;
//     printf("Enter the temperature (in Fahrenheit): ");
//     scanf("%f", &fah);
//     cel=(fah-32)*5/9;
//     printf("The converted temperature (in celcius)= %.1f ",cel);
//     return 0;
// }

// #include <stdio.h> 
// int main() { 
//   int const main=23;
//   printf("%d", main);
//   return 0;
// }

// #include <stdio.h> 
// int main() 
// { 
//   int y = 10000;          
//   printf("Hello World! %d\n", y); 
//   return 0; 
// }

// #include <stdio.h> 
// int main() 
// { 
//   float x=5/2;
//   printf("%f\n", x);          
//   printf("%d", 7%2); 
//   return 0; 
// }




// #include<stdio.h>
// int main()
// {
//     int x=2, y;
//     y=++x + ++x + ++x + ++x;
//     printf("y=%d",y);
//     return 0;
// }



// aam jindagi 

// #include<stdio.h>
// int main()
// {
//   int n,a,b,c,d,e,sum;
//   printf("Enter 5 digit number: ");
//   scanf("%d",&n);
//   a=n%10;
//   n=n/10;
//   b=n%10;
//   n=n/10;
//   c=n%10;
//   n=n/10;
//   d=n%10;
//   n=n/10;
//   e=n%10;
//   n=n/10;
//   sum=a+b+c+d+e;
//   printf("sum= %d\nn= %d", sum,n );
// }


// Mentos jindagi

// #include<stdio.h>
// int main()
// {
//   int n, sum=0;
//   printf("Enter 5 digit number: ");
//   scanf("%d", &n);
//   sum+= n%10;
//   n/=10;
//   sum+= n%10;
//   n/=10;
//   sum+= n%10;
//   n/=10;
//   sum+= n%10;
//   n/=10;
//   sum+= n%10;
//   n/=10;
//   printf("sum= %d\nn=%d", sum, n);
// }


// #include<stdio.h>
// int main()
// {
//   int n, sum=0;
//   printf("Enter any number: ");
//   scanf("%d", &n);
//   while (n!= 0) {
//   sum+= n%10;      
//   n/=10;        
//   }
//   printf("sum= %d\nn=%d", sum, n);
// }






// #include<stdio.h>
// int main()
// { 
//   int n=0;
//   while (n!=10){
//   n+=1;
//   printf("i f you %d times\n", n);
//   }
// }


// WAP to check the given number is even or odd using ternary operator (not using if/else).

// #include<stdio.h>
// int main(){
//   int n;
//   printf("Enter the number: " );
//   scanf("%d",&n);
//   (n%2==0)? printf("%d is even!!",n) : printf("%d is odd!!",n);
//   return 0;
// }


// #include<stdio.h>
// void main(){
//   int n, s, large;
//   printf("Enter the number 1: " );
//   scanf("%d",&n);
//   printf("Enter the number 2: " );
//   scanf("%d",&s);
//   large= (n>s)? n:s;
//   printf("Large value is %d", large);
  
// }

// #include<stdio.h>
// void main(){
//   int n, s, v, large;
//   printf("Enter the numbers: " );
//   scanf("%d%d%d",&n,&s,&v);
//   large= (n>s)? (n>c)?: 
//   printf("Large value is %d", large);
  
// }




#include<stdio.h>
#include<math.h>
#include<stdlib.h>
// int main(){
//   int ccode, units; 
//   float bill=0;
//   printf("Enter the consumer id: ");
//   scanf("%d", &ccode);
//   printf("Enter the total units consumed: ");
//   scanf("%d", &units);
//   if (units<=199)
//     bill+=(units*1.20);
//   else if (units<=399)
//     bill+= (199*1.20) + (units-199)*1.50;
//   else if (units<=599)
//     bill+= (199*1.20) + (399*1.50) + (units-399)*1.80;
//   else
//     bill+=(199*1.20) + (399*1.50) + (599*1.80) + (units-599)*2.00;

//   if (bill>400)
//     bill+=bill*0.15;
//   if (bill<100)
//     bill=100;

//   printf("%d %.2f", ccode,bill);
//   return 0; 
// }

// int main(){
//   int cash;
//   float balance;
//   scanf("%d%f", &cash, &balance);
//   if(cash%5==0) 
//     if (cash<=balance){
//     balance-=cash-0.50;
//     printf("%.2f", balance);}
//     else
//     printf("%.2f", balance);
//   return 0;
// }



// int main(){
//   int n;
//   scanf("%d", &n);
//   if(n%2!=0)
//      printf("Weird");  
//   else
//     if((n>=2) && (n<=5))
//       printf("Not Weird");
//     else if ((n>=6) && (n<=20))
//       printf("Not Weird");
//     else
//       printf("Not Weird");
// return 0;
// }





// #include <stdio.h>
// int main()
// {
// int a = 0, i = 0, b;
// for (i = 0;i < 5; i++)
// {
// a++;
// continue;
// }
// printf("%d",a);
// }

