// Write a program to read and display n numbers using an array.

#include <stdio.h>

int main() {
  int n, arr[20];
  printf("Enter the number of elements in the array: ");
  scanf("%d", &n);

  for (int i = 0; i < n; i++) {
    printf("\n arr[%d] = ", i);
    scanf("%d", &arr[i]);
  }
  printf("\n The elements of the array are: ");
  for (int i = 0; i < n; i++) {
    printf("\t %d", arr[i]);
  }
  printf("\n");
  return 0;
}
