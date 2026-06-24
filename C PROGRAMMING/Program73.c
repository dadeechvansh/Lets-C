// Write a C program to find total number of alphabets, digits or special character in a string.

#include<stdio.h>
#include<string.h>
int main()
{
    char str[30];
    printf("Enter String : ");
    gets(str);
    int len=strlen(str),i=0,alpha=0,digit=0,spl=0;
    for(i;i<len;i++)
    {
        if(str[i]>65 && str[i]<99 || str[i]>=97 && str[i]<122)
        {
            alpha+=1;
        }
        else if(str[i]>=48 && str[i]<58)
        {
            digit+=1;
        }
        else
        {
            spl+=1;
        }
    }
    printf("Alphabets: %d\nDigits: %d\nSpecial symbols: %d",alpha,digit,spl);
    return 0;
}