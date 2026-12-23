// Write a program to read two floating point
// numbers. Add these numbers and assign the result
// to an integer. Finally, display the value of all the
// three variables

#include <stdio.h>

int main() {
  printf("First float number: ");
  float num1;
  scanf("%f", &num1);
  printf("\n");
  printf("Second float number: ");
  float num2;
  scanf("%f", &num2);
  printf("\n");

  int sum = num1 + num2;
  printf("Number 1 = %f\n", num1);
  printf("Number 2 = %f\n", num2);
  printf("Result = %d\n", sum);
  
  return 0;
}
