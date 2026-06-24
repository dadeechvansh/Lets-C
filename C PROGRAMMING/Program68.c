// Write a C program to concatenate two strings.

#include<stdio.h>
#include<string.h>
int main()
{
    char s1[30], s2[15];
    printf("Enter The Value of S1: ");
    gets(s1);
    printf("Enter The Value of S2: ");
    gets(s2);
    strcat(s1,"");
    strcat(s1,s2);
    printf("%s",s1);
    return 0;
}