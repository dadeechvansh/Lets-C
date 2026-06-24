// Write a C program to toggle case of each character of a string.

#include<stdio.h>
#include<string.h>
int main()
{
    char str[30];
    printf("Enter String : ");
    gets(str);
    int len=strlen(str),i=0;
    for(i;i<len;i++)
    {
        if(str[i]>65 && str[i]<90)
        {
            str[i]=str[i]+32;
        }
        else if(str[i]>=97 && str[i]<122)
        {
            str[i]=str[i]-32;
        }
    }
    printf("Toggle string =%s",str);
    return 0;
}