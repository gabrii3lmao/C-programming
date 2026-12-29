// Write a program to count the number of digits,
// upper case characters, lower case characters, and
// special characters in a given string.

#include <stdio.h>
#include <string.h>

int main() {
  char str[100];
  printf("Enter the source string: ");
  fgets(str, sizeof(str), stdin);
  str[strcspn(str, "\n")] = '\0';

  int length = strlen(str);
  int digits = 0;
  int uppercase_char = 0;
  int lowercase_char = 0;
  int special_char = 0;

  for (int i = 0; i < length; i++) {
    if (str[i] >= 'a' && str[i] <= 'z') {
      lowercase_char += 1;
    } else if (str[i] >= 'A' && str[i] <= 'Z') {
      uppercase_char += 1;
    } else if (str[i] >= '0' && str[i] <= '9') {
      digits += 1;
    } else {
      special_char += 1;
    }
  }

  printf("Digits: %d\n", digits);
  printf("Uppercase characters: %d\n", uppercase_char);
  printf("Lowercase characters: %d\n", lowercase_char);
  printf("Special characters: %d\n", special_char);

  return 0;
}
