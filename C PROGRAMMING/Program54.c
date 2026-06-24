// WAP to count the frequency of given element in an array.

#include <stdio.h>
int main() {
    int n, i, searchElement, count = 0;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter the elements of the array:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Enter the element to find its frequency: ");
    scanf("%d", &searchElement);
    for (i = 0; i < n; i++) {
        if (arr[i] == searchElement) {
            count++;
        }
    }
    printf("The frequency of %d in the array is: %d\n", searchElement, count);
    return 0;
}
