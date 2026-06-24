// Write a C program to find length of a string.

#include<stdio.h>
#include<string.h>
int main()
{
    char password[20];
    printf("Enter the Password: ");
    gets(password);
    int len=strlen(password);
    printf("Number of character in password string is %d",len);
    return 0;
}