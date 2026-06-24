// Write a C program to convert uppercase string to lowercase.

#include<stdio.h>
#include<string.h>
int main()
{
    char str[30];
    printf("Enter String: ");
    gets(str);
    strlwr(str);
    printf("%s",str);
    return 0;
}