// Write a program in C to concatenate first n
// characters of a string with another string.

#include <stdio.h>
#include <string.h>

int main() {
  char str1[100], str2[100];
  printf("Enter the source string: ");
  fgets(str1, sizeof(str1), stdin);
  str1[strcspn(str1, "\n")] = '\0';

  printf("\nEnter the string to concatenate: ");
  fgets(str2, sizeof(str2), stdin);

  int n;
  printf("\nEnter n: ");
  scanf("%d", &n);

  int len = strlen(str1);
  for (int i = 0; i < n; i++) {
    str1[len + i] = str2[i];
  }
  str1[len + n] = '\0';

  printf("\nThe new string: %s\n", str1);
  return 0;
}
