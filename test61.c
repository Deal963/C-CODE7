// Reverse an array without taking extra space.

#include <stdio.h>

void reverseArray(int arr[], int size) {
    int start = 0;
    int end = size - 1;
    while (start < end) {
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }
}

int main() {
    int n;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);
    
    int arr[n];
    printf("Enter the elements of the array:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    {
        printf("Original array : ");
        for (int i = 0; i< n ; i++)
        printf(" %d ", arr[i]);
    }
    
    reverseArray(arr, n);
    
    printf("\nReversed array:\n");
    for (int i = 0; i < n; i++) {
        printf(" %d ", arr[i]);
    }
    return 0;
}
