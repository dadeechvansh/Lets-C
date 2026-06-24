#include<stdio.h>
#include<string.h>
#include<stdlib.h>
// int main()
// {
//     char name[30];
//     // printf("%s ", name);
//     // puts(name)
//     printf("enter name: ");
//     gets(name);
//     printf("my name is %s ",name);
//     return 0;
// }

// String Handling Functions(7)

//1. strcat(str1,str2) function- concatenates str 2 at the end of str 1. [value is capable of taking other's value]
// Example of strcat() function-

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



// 2. strcpy(str1,str2) function- it is used to copy str2 to str 1
// Example of strcpy() function-

// int main()
// {
//     char s1[30], s2[30];
//     printf("Enter The Value of S1: ");
//     gets(s1);
//     strcpy(s1,s2);
//     printf("%s",s2);
//     return 0;
// }


// 3. strlen() function- This function retrun the length of the given string.
// Example of strlen() function-

// int main()
// {
//     char password[20];
//     printf("Enter the Password: ");
//     gets(password);
//     int len=strlen(password);
//     printf("Number of character in password string is %d",len);
//     return 0;
// }


// 4. strupr() function- This function is used to convert a string into a uppercase.
// [NOTE: Not work in online, make your own logic]
// Example of strupr() function-

// int main()
// {
//     char str[30];
//     printf("Enter String: ");
//     gets(str);
//     strupr(str);
//     printf("%s",str);
//     return 0;
// }

// 5. strlwr() function- This function is used to convert a string into a lowercase.
// Example of strlwr() function-

// int main()
// {
//     char str[30];
//     printf("Enter String: ");
//     gets(str);
//     strlwr(str);
//     printf("%s",str);
//     return 0;
// }

// 6. strrev() function- This function is used to reverse the given string.
// Example of strrev() function-

// int main()
// {
//     char str[30];
//     printf("Enter String: ");
//     gets(str);
//     strrev(str);
//     printf("%s",str);
//     return 0;
// }


// 7. strcmp() function- This function is used to compare two strings. This function return either [-1,0,1].
// Example of strcmp(str1,str2) function-

// int main()
// {
//     char str1[30],str2[30];
//     printf("Enter String 1: ");
//     gets(str1);
//     printf("Enter String 2s: ");
//     gets(str2);
//     int x=strcmp(str1,str2);
//     if(x==0)
//         printf("Both are same !!!");
//     else if (x==-1)
//         printf("String 1 is less than String 2 !!!");
//     else
//         printf("String 1 is greater than String 2 !!!");
//     return 0;
// }

// conversion function---
// atoi() function- This function is used to convert string into integer (if string is real). [this function found in ('stdlib.h')]
// Example of atoi() function-

// int main()
// {
//     char str[30];
//     printf("Enter String: ");
//     gets(str);
//     int num= atoi(str);
//     printf("%d",num);
//     return 0;
// }



