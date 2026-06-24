// Write a C program to find reverse of a string.

#include<stdio.h>
#include<string.h>
int main()
{
    char str[30];
    printf("Enter String: ");
    gets(str);
    strrev(str);
    printf("%s",str);
    return 0;
}