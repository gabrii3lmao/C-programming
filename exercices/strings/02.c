// Write a program in C that compares first n
// characters of one string with first n characters of
// another string.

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

  int flag = 0;
  for (int i = 0; i < n; i++) {
    if (str1[i] != str2[i]) {
      flag = -1;
      break;
    }
  }

  if (flag == -1) {
    printf("\nThe n first characters of the string are NOT equal!\n");
  } else {
    printf("\nThe n first characters of the string ARE equal!\n");
  }
  return 0;
}
