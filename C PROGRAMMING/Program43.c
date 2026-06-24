// WAP to check given number is armstrong or not.
// Armstrong number is a number that is equal to the sum of its own digits raised to the power of the number of digits.

#include<stdio.h>
#include<math.h> 

int main() {
    int num, originalNum, remainder, sum = 0, n = 0;
    printf("Enter a number: ");
    scanf("%d", &num);
    originalNum = num; // Storing
    while (num != 0) {
        num/= 10; // desi count function
        n+=1;
    }
    num = originalNum; // storing back orignial number to num (while me use krne ke liye)
    while (num != 0) {
        remainder = num % 10; // last digit
        sum += pow(remainder, n); // Add digit^n to sum
        num/= 10; // Remove last digit
    }
    if (sum == originalNum)
        printf("%d is an Armstrong number.\n", originalNum);
    else
        printf("%d is not an Armstrong number.\n", originalNum);
    return 0;
}
