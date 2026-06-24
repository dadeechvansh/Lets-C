#include<stdio.h>
#include<string.h>
#include<stdlib.h>

// WAP to access each character of a given string one by one.

// int main()
// {
//     char str[30];
//     printf("Enter String : ");
//     gets(str);
//     int len=strlen(str),i=0;
//     for(i;i<len;i++)
//     {
//         printf("%c ",str[i]);
//     }
//     return 0;
// }


// WAP to toggle case of each character of string.

// int main()
// {
//     char str[30];
//     printf("Enter String : ");
//     gets(str);
//     int len=strlen(str),i=0;
//     for(i;i<len;i++)
//     {
//         if(str[i]>65 && str[i]<90)
//         {
//             str[i]=str[i]+32;
//         }
//         else if(str[i]>=97 && str[i]<122)
//         {
//             str[i]=str[i]-32;
//         }
//     }
//     printf("Toggle string =%s",str);
//     return 0;
// }


// WAP to Find TOTAL NO ALPHABETS, DIGITS AND SPECIAL DIGITS IN an string

// int main()
// {
//     char str[30];
//     printf("Enter String : ");
//     gets(str);
//     int len=strlen(str),i=0,alpha=0,digit=0,spl=0;
//     for(i;i<len;i++)
//     {
//         if(str[i]>65 && str[i]<99 || str[i]>=97 && str[i]<122)
//         {
//             alpha+=1;
//         }
//         else if(str[i]>=48 && str[i]<58)
//         {
//             digit+=1;
//         }
//         else
//         {
//             spl+=1;
//         }
//     }
//     printf("Alphabets: %d\nDigits: %d\nSpecial symbols: %d",alpha,digit,spl);
//     return 0;
// }

// WAP to count number of vowels and consonants in a string.


// int main()
// {
//     char str[30];
//     printf("Enter String : ");
//     gets(str);
//     int len=strlen(str),i=0,vowel=0,cons=0;
//     for(i;i<len;i++)
//     {
//         if (str[i]=='a'|| str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u'||str[i]=='A'||str[i]=='E'||str[i]=='I'||str[i]=='O'||str=='U')
//             {
//                 vowel+=1;
//             }
        
//         else 
//         {
//             cons+=1;
//         }
             
//     }
//     printf("vowels = %d\nconsonants = %d",vowel,cons);
//     return 0;
// }



// WAP to count number of words in a string


//  int main()
// {
//     char str[30];
//     printf("Enter String : ");
//     gets(str);
//     int len=strlen(str),word=0, findex, lindex;
//     for(int i=0;i<len;i++)
//     {
//         if (str[i]!=' ')
//         {
//             findex=i;
//             break;
//         }
//     }
//     for(int i=len-1;i>=0;i--)
//     {
//         if (str[i]!=' ')
//         {
//             lindex=i;
//             break;
//         }
//     }
//     for(int i=findex;i<lindex;i++)
//     {
//         if (str[i]==' ' && str[i-1]!=' ')
//         {
//             word+=1;
//         }
//     }
//     printf("Words in string are: %d",word+1);
//     return 0;
// }


 
