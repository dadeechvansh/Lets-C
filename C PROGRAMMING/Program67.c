// Write a C program to copy one string to another string.

#include<string.h>
#include<stdio.h>
int main()
{
    char s1[30], s2[30];
    printf("Enter The Value of S1: ");
    gets(s1);
    strcpy(s1,s2);
    printf("%s",s2);
    return 0;
}