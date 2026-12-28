// Write a program to find the mean of n numbers using arrays.

#include <stdio.h>

int main() {
  int i, n = 0, sum = 0;
  printf("Display the size of the array: ");
  scanf("%d", &n);
  int arr[n];

  for (i = 0; i < n; i++) {
    int value;
    printf("\n arr[%d] = ", i);
    scanf("%d", &value);
    arr[i] = value;
    sum += value;
  }

  float mean = (float)sum / i;
 
  printf("\n The sum of all elements in the array is: %d\n", sum);
  printf("\n The mean of all elements in the array is: %.2f\n", mean);
  return 0;
}
