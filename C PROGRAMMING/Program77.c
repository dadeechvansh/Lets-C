// Write a C program to check whether a string is palindrome or not.

#include <stdio.h>
#include <string.h>
int main() {
    char str[100], reversed[100];
    printf("Enter a string: ");
    gets(str);
    strcpy(reversed, str);
    strrev(reversed);
    if (strcmp(str, reversed) == 0)
        printf("The string \"%s\" is a palindrome.\n", str);
    else
        printf("The string \"%s\" is not a palindrome.\n", str);
    return 0;
}
