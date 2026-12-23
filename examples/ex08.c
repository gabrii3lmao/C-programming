// Write a program to insert a number at a given location in an array.
#include <stdio.h>

void insertElement(int *, int, int, int);
int main() {
  int arr[20] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};
  int i = 10;
  int val = 15;
  int position = 1;

  insertElement(arr, i, position, val);
  for (int j = 0; j < 11; j++) {
    printf("\t%d", arr[j]);
  }
  printf("\n");
  return 0;
}

void insertElement(int *arr, int size, int pos, int value) {
  int j = size - 1;
  while (j >= pos) {
    arr[j + 1] = arr[j];

    j--;
  }
  arr[pos] = value;
}
