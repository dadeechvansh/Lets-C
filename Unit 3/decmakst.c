#include<stdio.h>
#include<stdlib.h>

// CONTROL STATEMENTS
// 1. DECISION MAKING STATEMENTS

// 1.a) if statement
// 1.a.a) (eg.: simple if)--- print cube of number if the number is positive


// int main(){
//     int x, cube;
//     printf("Enter the number: ");
//     scanf("%d", &x);
//     if(x>0){
//     cube=x*x*x;
//     printf("cube of %d is %d", x, cube);
//     }
//     return 0;
// }


// 1.a.b) (eg: if-else)--- print square of number if the number is positive, else print "Thenga"


// int main(){
//     int x, sq;
//     printf("Enter the number: ");
//     scanf("%d", &x);
//     if(x>0){
//     sq=x*x;
//     printf("cube of %d is %d", x, sq);
//     }
//     else
//     printf("Thenga !!!");
//     return 0;
// }


// 1.a.d) (eg: else-if ladder)--- wap to check whether the character is alphabet, digit or symbol.


// int main(){
//     char chr;
//     printf("Enter the Character: ");
//     scanf("%c", &chr);
//     if ((chr>='a' && chr<='z') || (chr>='A' && chr<='Z'))
//     printf("Alphabet !!!");
//     else if((chr>'0' && chr<='9'))
//     printf("Digit !!!");
//     else
//     printf("Symbol !!!");
//     return 0;
// }


// 1.a.d) (eg: nested if)--- WAP to check that input year is leap year .


// int main(){
//     int year;
//     printf("Enter the Year: ");
//     scanf("%d", &year);
//     if(year%100 ==0)
//     {
//         if(year%400==0)
//             printf("Leap Year !!!");
//         else
//             printf("Not Leap Year !!!");
//     }
//     else if(year%4==0)
//         printf("Leap Year !!!");
//     else
//         printf("Not Leap Year !!!");
//     return 0;
// }


// 1.b) Switch Statements
// 1.b) (eg1: switch)--- WAP to take day number as an input and print the day name corresponding to that day number.

// int main(){
//     int day;
//     printf("Enter the day number: ");
//     scanf("%d", &day);
//     switch(day)
//     {
//         case 1:
//             printf("Monday");
//             break;
//         case 2:
//             printf("Tuesday");
//             break;
//         case 3:
//             printf("Wednesday");
//             break;
//         case 4:
//             printf("Thursday");
//             break;
//         case 5:
//             printf("Friday");
//             break;
//         case 6:
//             printf("Saturday");
//             break;
//         case 7:
//             printf("Sunday");
//             break;
//         default:
//             printf("Invalid Day Number !!!");     
//     }
// }

// 1.b) (eg2: switch)--- WAP to print the area of circle, square and rectangle on the basis of user choice


// int main(){
//     int mach;
//     float a,b;
//     printf("Press 1 [for area of circle]\nPress 2 [for area of square]\nPress 3 [for area of rectangle]\nChoice: ");
//     scanf("%d", &mach);
//     switch(mach)
//     {
//         case 1:
//             printf("Enter the Radius of circle: " );
//             scanf("%f", &a);
//             printf("Area = %.1f", 3.141*a*a);
//             break;
//         case 2:
//             printf("Enter the side of square: " );
//             scanf("%f", &a);
//             printf("Area = %.1f", a*a);
//             break;
//         case 3:
//             printf("Enter the Length & Breadth of Rectangle: " );
//             scanf("%f%f", &a,&b);
//             printf("Area = %.1f", a*b);
//             break;
//         default:
//             printf("Invalid Choice!!!");     
//     }
//     return 0;
// }





int main(){
  int cash;
  float balance;
  scanf("%d %f", &cash, &balance);
  if (cash%5==0) {
      if(cash<=balance){
      balance=balance-cash-0.50;
      printf("%.2f", balance);}
      else
      printf("%.2f", balance);}
   
  return 0;
}
