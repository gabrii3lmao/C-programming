// Write a program to print the position of the smallest number of n numbers using arrays.
#include <stdio.h>

int main() {
    int n;
    printf("Display the size of the array: ");
    scanf("%d", &n);
    int arr[n];
    int smallest;
    int position;

    printf("\nEnter the elements: ");
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    smallest = arr[0];
    for(int i = 0; i < n; i++) {
        if(arr[i] < smallest) {
            smallest = arr[i];
            position = i;
        }
    }

    printf("\nThe smallest number in the array is %d", smallest);
    printf("\nThe position of the smallest number in the array is %d\n", position);
    
    return 0;
}