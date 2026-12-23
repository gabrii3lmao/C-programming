// Write a program to insert a number in an array that is already sorted in
// ascending order.

#include <stdio.h>

void insertElement(int *, int, int);
int main() {
  int n;
  printf("Enter the number of elements in the array (ascending order): ");
  scanf("%d", &n);
  int arr[n];

  for (int i = 0; i < n; i++) {
    printf("\n arr[%d] = ", i);
    scanf("%d", &arr[i]);
  }

  int num;
  printf("\nEnter the number to be insert: ");
  scanf("%d", &num);

  insertElement(arr, n, num);

  for (int j = 0; j <= n; j++) {
    printf("\narr[%d] = %d", j, arr[j]);
  }
  printf("\n");
  return 0;
}

void insertElement(int *arr, int size, int value) {
  int j = size - 1;
  int pos = size;
  for (int i = 0; i < size; i++) {
    if (arr[i] > value) { // 1 2 4 5 6
      pos = i;
      break;
    }
  }

  while (j >= pos) {
    arr[j + 1] = arr[j];

    j--;
  }
  arr[pos] = value;
}
