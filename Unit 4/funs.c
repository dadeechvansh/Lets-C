#include<stdio.h>

// Functions
// void message(void);
// int main()
// {
//     message();
//     return 0;
// }

// void message(void)
//     {
//         printf("Welcome to C programming !!!");
//     }


// CATEGORIES OF FUNCTION: 

// 1. FUNCTION WITH NO ARGUMENT NO RETURN TYPE

// int getsimpleinterest(void);
// int main()
// {
//     getsimpleinterest();
// }
// int getsimpleinterest(void)
// {
//     int p, r, t;
//     printf("Enter P, R & T: ");
//     scanf("%d%d%d",&p,&r,&t);
//     printf("Simple Interst is %d",(p*r*t)/100);
// }

// 2. FUNCTION WITH NO ARGUMENT BUT RETURN TYPE

// int getsimpleinterest(void);
// int main()
// {
//     int si=getsimpleinterest();
//     printf("Simple Interst is %d",si);
// }
// int getsimpleinterest(void)
// {
//     int, p, r, t;
//     printf("Enter P, R & T: ");
//     scanf("%d%d%d",&p,&r,&t);
//     return(p*r*t)/100;
// }

// 3. FUNCTION WITH ARGUMENT BUT NO RETURN TYPE

// void converttobinary(int);
// int main()
// {
//     int num;
//     printf("Enter The Number: ");
//     scanf("%d",&num);
//     void converttobinary(num);
//     return 0;
// }
// void converttobinary(int n)
// {
//     int place=1, binary=0;
//     while(n!=0)
//     {
//         int rem=n%2;
//         binary+=rem*place;
//         n/=2;
//         place*=10;
//     }
//     printf("Binary = %d",binary);
// }

// CUBE OF A NUMBER.

// CUBE 1.

// void cube(void);
// int main()
// {
//     cube();
// }
// void cube(void)
// {
//     int n;
//     printf("Enter Number To Print Cube: ");
//     scanf("%d",&n);
//     printf("Cube is %d",n*n*n);
// }

// CUBE 2. (NO ARG AND RETURN)

// int cube(void);
// int main()
// {
//     int c=cube();
//     printf("Cube is %d",c);
// }
// int cube(void)
// {
//     int n;
//     printf("Enter Number To Print Cube: ");
//     scanf("%d",&n);
//     return n*n*n;
// }

// CUBE 3. (ARG. AND NO RETURN)

// void cube(int x)
// {
//     printf("cube =%d",x*x*x);
// }
// int main()
// {
//     int n;
//     printf("Enter Number To Print Cube: ");
//     scanf("%d",&n);
//     cube(n);
//     return 0;
// }

// CUBE 4. (ARG. AND RET. VALUE)

// int cube(int x)
// {
//     return (x*x*x);
// }
// int main()
// {
//     int n;
//     printf("Enter Number To Print Cube: ");
//     scanf("%d",&n);
//     int c=cube(n);
//     printf("Cube is %d",c);
// }


// 


// int isprime(int n)
// {
//     int i=2, n, flag=0;
//     printf("Enter the value of N: ");
//     scanf("%d", &n);
//     while (i<=n/2)
//     {
//         if(n%i==0)
//         {
//             flag=1;
//             break;
//         }
//         i++;
//     }
//     if (flag==0)
//        return 1;
//     else
//        return 0;
// }
// int power(int n, int p)
// {
// {
//     int n;
//     int p=1;
//     for(int i=1;i<=p;i++)
//     {
//         p*=10;  
//     }
// }
// }
// int main()
// {
//     return 0;
// }



// Pointer: Pointer is nothing, it just variable that uesd to store the address of another variable.
// if one variable contain the address of another variable it means the first one is pointing to second one.

// #include<stdio.h>
// int main()
// {
//     int x=67;
//     int *ptr = &x;
//     printf("%d\n",ptr);
//     printf("%d\n",&ptr);
//     printf("%d\n",*ptr); // value at that address
//     printf("%d\n",*&x);
//     printf("%d\n",*&ptr);
//     printf("%d\n",&*ptr);
//     *ptr=90;             // changing the value of x
//     printf("%d\n",*ptr);
//     return 0; 
// }


// Call by value (eg)

// void show(int a, int b)
// {
//     a=1000;
//     b=2000;
//     printf("a =%d \t b =%d\n", a, b);
// }
// int main()
// {
//     int x=10, y=20;
//     printf("x =%d \t y =%d\n", x, y);
//     show(x,y);
//     printf("x =%d \t y =%d\n", x, y);
// }


// Call by address (eg)

void show(int *a, int *b)
{
    *a=1000;
    *b=2000;
    printf("a =%d \t b =%d\n", *a, *b);
}
int main()
{
    int x=10, y=20;
    printf("x =%d \t y =%d\n", x, y);
    show(&x,&y);
    printf("x =%d \t y =%d\n", x, y);
}


