// Write a program to interchange the largest and the smallest number in an
// array.

#include <stdio.h>

void read_array(int arr[], int n);
void interchange(int arr[], int n);

int main() {

  int num[10], n;
  printf("\n Enter the size of the array : ");
  scanf("%d", &n);
  read_array(num, n);

  interchange(num, n);

  for (int i = 0; i < n; i++) {
    printf("\n arr[%d] = %d", i, num[i]);
  }

  return 0;
}

void read_array(int arr[10], int n) {
  for (int i = 0; i < n; i++) {
    printf("\n arr[%d] = ", i);
    scanf("%d", &arr[i]);
  }
}

void interchange(int arr[], int n) {
  int small = arr[0];
  int larg = arr[0];
  int i_small = 0;
  int i_larg = 0;

  for (int i = 0; i < n; i++) {
    if (arr[i] < small) {
      small = arr[i];
      i_small = i;
    }

    if (arr[i] > larg) {
      larg = arr[i];
      i_larg = i;
    }
  }

  int temp = arr[i_small];
  arr[i_small] = arr[i_larg];
  arr[i_larg] = temp;
}
