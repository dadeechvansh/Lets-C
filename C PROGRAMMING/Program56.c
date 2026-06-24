// WAP to insert an element in given position in an array.

#include <stdio.h>
int main() {
    int n, i, pos, element;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);
    int arr[n + 1];
    printf("Enter the elements of the array:\n");
    for (i = 0; i < n; i++) 
    {
        scanf("%d", &arr[i]);
    }
    printf("Enter the position to insert the new element (1 to %d): ", n + 1);
    scanf("%d", &pos);
    if (pos < 1 || pos > n + 1) 
    {
        printf("Invalid position! Please enter a position between 1 and %d.\n", n + 1);
        return 1; //close the program
    }
    printf("Enter the element to insert: ");
    scanf("%d", &element);
    for (i = n; i >= pos - 1; i--) // shifting elements
    {
        arr[i + 1] = arr[i];
    }
    arr[pos - 1] = element; // Inserting new element
    n++;
    printf("Array after insertion:\n");
    for (i = 0; i < n; i++) 
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}
