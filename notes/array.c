#include <stdio.h>
#include <stdlib.h>

void insertElement(int *, int, int);
void deleteElement(int *, int *, int);
int *mergeUnsortedArrays(int *, int *, int, int);
int *merge_sorted_arrays(int *, int *, int, int);

int main() {
  // int size = 6;
  // int arr[10] = {45, 23, 34, 12, 56, 20};
  // deleteElement(arr, &size, 2);

  // int arr1[10] = {4, 2, 3, 1, 5};
  // int arr2[10] = {9, 7, 8, 6, 10};
  // {4, 2, 3, 1, 5, 9, 7, 8, 6, 10}
  // int *merged = mergeUnsortedArrays(arr1, arr2, 5, 5);

  int arr1[10] = {1, 2, 3, 4, 5};
  int arr2[10] = {6, 7, 8, 9, 10};
  // {1, 2, 3, 4, 5, 6, 7, 8, 9, 10}
  int *merged = merge_sorted_arrays(arr1, arr2, 5, 5);

  for (int i = 0; i < 10; i++) {
    printf("\nmergedArr[%d] = %d", i, merged[i]);
  }

  printf("\n");
  free(merged);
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

void deleteElement(int *arr, int *size, int pos) {
  int i = pos;
  while (i < *(size)-1) {
    arr[i] = arr[i + 1];
    i++;
  }
  *(size) -= 1;
}

int *mergeUnsortedArrays(int *arr1, int *arr2, int count1, int count2) {
  int resultLength = count1 + count2;
  int *arrResult = malloc(resultLength * sizeof(int));

  int i;
  for (i = 0; i < count1; i++) {
    arrResult[i] = arr1[i];
  }

  for (int j = 0; j < count2; j++) {
    arrResult[i] = arr2[j];
    i += 1;
  }

  return arrResult;

  int index, indexFirst, indexSecond;
}

int *merge_sorted_arrays(int *arr1, int *arr2, int n1, int n2) {
  int index_first = 0, index_second = 0, index = 0;

  int *arr_result = malloc((n1 + n2) * sizeof(int));

  while (index_first < n1 && index_second < n2) {

    if (arr1[index_first] < arr2[index_second]) {
      arr_result[index] = arr1[index_first];
      index_first++;
    } else {
      arr_result[index] = arr2[index_second];
      index_second++;
    }

    index++;
  }

  if (index_first == n1) {
    while (index_second < n2) {
      arr_result[index] = arr2[index_second];
      index_second++;
      index++;
    }
  }

  if (index_second == n2) {
    while (index_first < n1) {
      arr_result[index] = arr1[index_first];
      index_first++;
      index++;
    }
  }

  return arr_result;
}
