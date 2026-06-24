#include<stdio.h>
// q7
// int main()
// {
//     float amt,time,rate,inter;
//     printf("Enter loan Amount: ");
//     scanf("%f",&amt);
//     printf("Enter no of years: ");
//     scanf("%f",&time);
//     if(amt<8000)
//     {
//         rate=16.00;
//     }
//     else if(amt>=8000 && amt<=9999)
//     {
//         rate=18.00;
//     }
//     else
//     {
//         rate=20.00;
//     }
//     printf("Loan:%.2f\nYears:%.2f\nRate:%.2f\nInterest:%.2f",amt,time,rate,(amt*time*rate)/100);
//     return 0;
// }

// q14
// int main()
// {
//     char gen;
//     printf("Enter Gender (M/m) or (F/f): ");
//     scanf(" %c",&gen);
//     switch (gen)
//     {
//     case 'm':
//     case 'M':
//     printf("Male\n");
//     break;
//     case 'F':
//     case 'f':
//     printf("Female\n");
//     break;
//     default:
//         break;
//     }
//     return 0;
// }

// Q17

// int main()
// {
//     int n,k;
//     scanf("%d\n",&n);
//     scanf("%d",&k);
//     if(n%k==0)
//     {
//         printf("Divisible");
//     }
//     return 0;
// }


// int main()
// {
//     int x,y;
//     char oper;
//     scanf(" %c\n",&oper);
//     scanf("%d %d",&x,&y);
//     switch(oper)
//     {
//         case'+':
//         printf("%d",x+y);
//         break;
//         case'-':
//         printf("%d",x-y);
//         break;
//         case'*':
//         printf("%d",x*y);
//         break;
//         case'/':
//         printf("%d",x/y);
//         break;
//         default:
//         printf("Invalid Operator");
//         break;
//     }
//     return 0;
// }



// #include <stdio.h>
// int main()
// {
//     int const=90;
//     printf("%d",const);
//     return 0;
// }



// #include <stdio.h>
// int main()
// {
//     float x;
//     int y;
//     printf("enter two numbers \n");
//     scanf("%f %f", &x, &y);
//     printf("%f, %d", x, y);
//     return 0;
// }



// int main()
// {
//     int var;
//     var=- -10;
//     printf("%d",var);
//     var=+ +10;
//     printf("%d",var);

// }


// int main()
// {
//     printf("%d",sizeof(printf("computerscience")));
// }

// int main()
// {
//     int ok=-100;
//     -100;
//     printf("%d",ok);
// }



// int main(){
//     int a=(1,2,3,4);
//     printf("%d",a);

// }



// int main()
// {
//     printf("%d",printf("java")+printf("python"));
// }


// void main(){
//     const char var='a';
//     var++;
//     printf("%c",var);
// }


int main()
{
    char c;
    scanf("%c",&c);
    printf("ascii value is %d",c);
}
