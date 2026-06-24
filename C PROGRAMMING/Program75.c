// Write a C program to count total number of words in a string.

#include<stdio.h>
#include<string.h>
 int main()
{
    char str[30];
    printf("Enter String : ");
    gets(str);
    int len=strlen(str),word=0, findex, lindex;
    for(int i=0;i<len;i++)
    {
        if (str[i]!=' ')
        {
            findex=i;
            break;
        }
    }
    for(int i=len-1;i>=0;i--)
    {
        if (str[i]!=' ')
        {
            lindex=i;
            break;
        }
    }
    for(int i=findex;i<lindex;i++)
    {
        if (str[i]==' ' && str[i-1]!=' ')
            word+=1;
    }
    printf("Words in string are: %d",word+1);
    return 0;
}
