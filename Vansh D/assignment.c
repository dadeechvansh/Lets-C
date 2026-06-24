// Q.1) WAP to read a 5 digit number from the user and perform the sum of their digits

// #include<stdio.h>
// #include<stdlib.h>
// int main(){
//     int n,sum=0, temp;
//     printf("Enter any number: ");
//     scanf("%d", &n);
//     temp=n;
//     while (n!=0)
//     {
//       sum+=n%10;
//       n/=10;
//     }
//     printf("sum of Digits of [%d] = %d",temp, sum);
//     return 0;
// }

// Q.2) WAP to find the largest number among two using ternary operator

// #include<stdio.h>
// int main()
// {
//     int n,s,large;
//     printf("Enter the number 1 & 2: \n" );
//     scanf("%d%d",&n,&s);
//     large= (n>s)? n:s;
//     printf("Larger Number is %d", large);
//     return 0;
// }

// Q.3) WAP to check whether the given character is vowel or consonant.

// #include<stdio.h>
// #include<ctype.h>
// int main()
// {
//     char chr,temp;
//     printf("Enter the Character: ");
//     scanf("%c", &chr);
//     temp=chr;
//     if (isalpha(chr))
//     {
//         chr=tolower(chr);
//         if( chr=='a'|| chr=='e'|| chr=='i'|| chr=='o'|| chr=='u')
//         {
//             printf("%c is a vowel !!!",temp);
//         }
//         else
//         {
//             printf("%c is a consonant !!!",temp);
//         }
//     }
//     else
//     {
//         printf("Invalid Character !!!");
//     }
//     return 0;
// }

// Q.4) WAP to print the area of circle, square and rectangle on the basis of user choice

#include<stdio.h>
#include<stdlib.h>
int main(){
    int mach;
    float a,b;
    system("cls");
    printf("Press 1 [for area of circle]\nPress 2 [for area of square]\nPress 3 [for area of rectangle]\nChoice: ");
    scanf("%d", &mach);
    switch(mach)
    {
        case 1:
            printf("Enter the Radius of circle: " );
            scanf("%f", &a);
            printf("Area = %.1f", 3.141*a*a);
            break;
        case 2:
            printf("Enter the side of square: " );
            scanf("%f", &a);
            printf("Area = %.1f", a*a);
            break;
        case 3:
            printf("Enter the Length & Breadth of Rectangle: " );
            scanf("%f%f", &a,&b);
            printf("Area = %.1f", a*b);
            break;
        default:
            printf("Invalid Choice!!!");     
    }
    return 0;
}

// Q.5) Write a C program to find all roots of a quadratic equation.

// #include<stdio.h>
// #include<math.h>
// int main()
// {
//     int a,b,c,dis;
//     float x,y;
//     printf("Enter the coeffcients of polynomial-[ax^2+bx+c]: ");
//     scanf("%d%d%d",&a,&b,&c);
//     dis=(b*b)-(4*a*c);
//     if (dis>0)
//     {
//         x=(-b+sqrt(dis))/(2*a);
//         y=(-b-sqrt(dis))/(2*a);
//         printf("Roots are Real & Distinct\nThe roots are %.2f & %.2f",x,y);
//     }
//     else if (dis==0)
//     {
//         x=(-b)/(2*a);
//         printf("Roots are Real & Equal\nThe Root is %.2f",x);
//     }
//     else
//     {
//         x=(-b)/(2*a);
//         y=sqrt(-dis)/(2*a);
//         printf("Roots are Complex\nThe roots are %.2f + %.2fi & %.2f -%.2fi ",x,y,x,y );
//     }
//     return 0;
// }




