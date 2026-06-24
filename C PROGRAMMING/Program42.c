// WAP to check the given number is pallindrome or not.

#include<stdio.h>
int main() {
    int num, originalNum, reversedNum = 0, remainder;
    printf("Enter a number: ");
    scanf("%d", &num);
    originalNum = num; 
    while (num > 0) {
        remainder = num % 10;                  // to get last digit
        reversedNum = reversedNum * 10 + remainder; // give us reversed number
        num/= 10;                        // Remove the last digit
    }
    if (originalNum == reversedNum) 
        printf("The number is a palindrome.\n");
    else 
        printf("The number is not a palindrome.\n");
    return 0;
}
