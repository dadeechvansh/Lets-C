// Write a C program to count total number of vowels and consonants in a string.

#include<stdio.h>
#include<string.h>
int main()
{
    char str[30];
    printf("Enter String : ");
    gets(str);
    int len=strlen(str),i=0,vowel=0,cons=0;
    for(i;i<len;i++)
    {
        if (str[i]=='a'|| str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u'||str[i]=='A'||str[i]=='E'||str[i]=='I'||str[i]=='O'||str=='U')
                vowel+=1;
        else 
            cons+=1;
             
    }
    printf("vowels = %d\nconsonants = %d",vowel,cons);
    return 0;
}