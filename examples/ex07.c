// Write a program to find the second largest of n numbers using an array.

#include "stdio.h"

int main() {
  int n;
  printf("Display the size of the array: ");
  scanf("%d", &n);
  int arr[n];

  printf("\nEnter the elements: ");
  for (int i = 0; i < n; i++) {
    scanf("%d", &arr[i]);
  }

  int larg = arr[0];
  int secondLarg;
  for (int i = 0; i < n; i++) {
    if (arr[i] > larg) {
      secondLarg = larg;
      larg = arr[i];
    }
  }

  printf("\nThe largest number in the array is : %d", larg);
  printf("\nThe second largest number in the array is : %d\n", secondLarg);

  return 0;
}
