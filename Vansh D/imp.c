// rev a string

// #include <stdio.h>
// #include <string.h>

// int main()
// {
//     char str[100], rev[100];
//     int len;

//     printf("Enter a string: ");
//     scanf("%s", str); // For a single word; use gets(str) for multi-word input if required

//     len = strlen(str);

//     // Reverse the string using a for loop
//     for (int i = 0; i < len; i++)
//     {
//         rev[i] = str[len - i - 1];
//     }
//     rev[len] = '\0'; // Null-terminate the reversed string

//     printf("Reversed string: %s\n", rev);
//     return 0;
// }

//  rev a number

#include <stdio.h>

int main()
{
    int num, reversed = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    while (num != 0)
    {
        reversed = reversed * 10 + num % 10;
        num = num / 10;
    }

    printf("Reversed number: %d\n", reversed);
    return 0;
}


/*
// #include <stdio.h>
#include <math.h>

// Function to check if a number is prime
int isPrime(int num) {
    if (num <= 1) return 0; // 0 and 1 are not prime numbers
    for (int i = 2; i <= sqrt(num); i++) {
        if (num % i == 0) {
            return 0; // Not a prime number
        }
    }
    return 1; // Prime number
}

// Function to check if a number is an Armstrong number
int isArmstrong(int num) {
    int original = num, sum = 0, digit, n = 0;
    
    // Find the number of digits in the number
    while (num != 0) {
        n++;
        num /= 10;
    }
    
    num = original; // Reset the number
    // Calculate the Armstrong sum
    while (num != 0) {
        digit = num % 10;
        sum += pow(digit, n);
        num /= 10;
    }
    
    return (sum == original); // Return true if it's an Armstrong number
}

// Function to check if a number is a perfect number
int isPerfect(int num) {
    int sum = 0;
    for (int i = 1; i <= num / 2; i++) {
        if (num % i == 0) {
            sum += i; // Add the divisor to sum
        }
    }
    return (sum == num); // Return true if it's a perfect number
}

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    // Check if the number is prime, Armstrong, and perfect
    if (isPrime(num)) {
        printf("%d is a prime number.\n", num);
    } else {
        printf("%d is not a prime number.\n", num);
    }

    if (isArmstrong(num)) {
        printf("%d is an Armstrong number.\n", num);
    } else {
        printf("%d is not an Armstrong number.\n", num);
    }

    if (isPerfect(num)) {
        printf("%d is a perfect number.\n", num);
    } else {
        printf("%d is not a perfect number.\n", num);
    }

    return 0;
}
*/
