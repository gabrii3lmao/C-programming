// Write a program to delete a number from an array that is already sorted in
// ascending order.

#include <stdio.h>

void deleteElement(int *, int *, int);

int main() {
  int arr[10] = {1, 2, 3, 4, 5};
  int size = 5;

  deleteElement(arr, &size, 3); // 1, 2, 3, 5, 6, 7, 8;

  for (int i = 0; i < size; i++) {
    printf("\t%d", arr[i]);
  }
  printf("\n");

  return 0;
}

void deleteElement(int *arr, int *size, int value) {
  for (int j = 0; j < *size; j++) {
    if (arr[j] == value) {
      int i = j;
      while (i < *size - 1) {
        arr[i] = arr[i + 1];
        i++;
      }
    }
  }

  *(size) -= 1;
}
