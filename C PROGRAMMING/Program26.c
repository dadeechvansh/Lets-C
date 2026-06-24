// WAP to find the greatest number amoung three using switch statement.

#include <stdio.h>
int main() {
    int a, b, c, max;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    max = a;
    switch (b > max) {
        case 1:
            max = b;
            break;
    }
    switch (c > max) {
        case 1:
            max = c;
            break;
    }
    printf("The greatest number is: %d\n", max);
    return 0;
}
