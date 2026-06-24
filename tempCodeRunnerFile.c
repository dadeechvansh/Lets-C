
#include <stdio.h>
void swapVal(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
    printf("After swap [by value]: a: %d, b: %d\n", a, b);
}
void swapRef(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}
int main() {
    int num1, num2;
    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);
    printf("Before swap: num 1: %d, num 2: %d\n", num1, num2);
    swapVal(num1, num2);
    printf("After swap [in main, by value]: num1: %d, num2: %d\n", num1, num2);
    swapRef(&num1, &num2);
    printf("After swap [by reference]: num1: %d, num2: %d\n", num1, num2);
    return 0;
}