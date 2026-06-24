// WAP to find the 2nd largest element in an array.

#include <stdio.h>
#include <limits.h> 
int main() {
    int n, i, first, second;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter the elements of the array:\n");
    for (i = 0; i < n; i++) 
    {
        scanf("%d", &arr[i]);
    }
    first = second = INT_MIN;
    for (i = 0; i < n; i++) 
    {
        if (arr[i] > first) 
        {
            second = first; 
            first = arr[i]; 
        } 
        else if (arr[i] > second && arr[i] != first) 
        {
            second = arr[i]; 
        }
    }
    printf("The second largest element is: %d\n", second);
    return 0;
}
