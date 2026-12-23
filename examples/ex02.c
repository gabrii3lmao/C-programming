#include <stdio.h>

int main() {
  int m, n, sum = 0;

  printf("Enter the value of M: ");
  scanf("%d", &m);

  printf("Enter the value of N (N must be bigger than M): ");
  scanf("%d", &n);

  for (int i = m; i <= n; i++) {
    sum += i;
  }

  printf("The sum from M to N: %d\n", sum);
  return 0;
}
