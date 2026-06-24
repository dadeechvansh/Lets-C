// Write a C program to compare two strings.

#include<stdio.h>
#include<string.h>

int main()
{
    char str1[30],str2[30];
    printf("Enter String 1: ");
    gets(str1);
    printf("Enter String 2s: ");
    gets(str2);
    int x=strcmp(str1,str2);
    if(x==0)
        printf("Both are same !!!");
    else if (x==-1)
        printf("String 1 is less than String 2 !!!");
    else
        printf("String 1 is greater than String 2 !!!");
    return 0;
}
