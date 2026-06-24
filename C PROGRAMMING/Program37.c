// WAP to perform the sum of all even digits of a given number.

#include <stdio.h>
int main() {
    int num, digit, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &num);
    while (num != 0) {
        digit = num % 10; 
        if (digit % 2 == 0) {
            sum += digit;
        }
        num /= 10; 
    }
    printf("Sum of even digits: %d\n", sum);
    return 0;
}
