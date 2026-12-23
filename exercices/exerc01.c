
// Write a program to read 10 integers. Display these
// numbers by printing three numbers in a line
// separated by commas.


#include <stdio.h>

int main() {
  int nums[10];
  for (int i = 0; i < 10; i++) {
    printf("Enter number %d: ", i + 1);
    scanf("%d", &nums[i]);
  }

  for (int i = 0; i < 10; i++) {
    printf("%d", nums[i]);
    if ((i + 1) % 3 == 0 || i == 9) {
      printf("\n");
    } else {
      printf(", ");
    }
  }
  return 0;
}
