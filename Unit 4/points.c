// wap to perfor the addition of two numbers using pointer.

// #include<stdio.h>
// int main()
// {
//     int a,b;
//     int *p1=&a, *p2=&b;
//     printf("Enter two numbers: ");
//     scanf("%d%d",p1,p2);
//     printf("Sum: %d", *p1  + *p2);
//     return 0;
// }

// size of all pointers:

// #include<stdio.h>
// int main()
// {
//     printf("Size of character pointer: %d\n",sizeof(char*));
//     printf("Size of int pointer: %d\n",sizeof(int*));
//     printf("Size of double pointer: %d\n",sizeof(double*));
//     printf("Size of float pointer: %d\n",sizeof(float*));
//     return 0;
// }

// oper. with pointers

// #include<stdio.h>
// int main()
// {
//     int a,b;
//     int *p1=&a, *p2=&b;
//     printf("Enter two numbers: ");
//     scanf("%d%d",p1,p2);
//     printf("%d\n", *p1  + *p2);
//     printf("%d\n", (p1>p2));
//     printf("%d\n", p1==p2);
//     printf("%d\n", p1!=p2);
//     printf("%d\n", p1);
//     printf("%d\n", p1+10);
//     printf("%d\n", p1  - p2);
//     return 0;
// }

//  dangling pointer
// 1.

// #include<stdio.h>
// int *p;
// void show()
// {
//     int x=10;
//     p=&x;
// }
// int main()
// {
//     show();
//     printf("%d",p);
// }

// 2.

#include <stdio.h>

int main()
{
    int *ptr;
    {
        *ptr = 100;
    }
    printf("%d", *ptr); // here pointer become dangling pointer
    return 0;
}