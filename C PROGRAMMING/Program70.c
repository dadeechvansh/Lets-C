// Write a C program to convert lowercase string to uppercase.

#include<stdio.h>
#include<string.h>
int main()
{
    char str[30];
    printf("Enter String: ");
    gets(str);
    strupr(str);
    printf("%s",str);
    return 0;
}