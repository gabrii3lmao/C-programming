// Write a program to count the number of vowels
// in a text.

#include <stdio.h>
#include <string.h>

int countVowels(char *);

int main() {
  int result = countVowels("The quick brown fox jumps over the lazy dog");
  printf("Number of vowels = %d\n", result);
  return 0;
}

int countVowels(char *text) {
  int sum = 0;
  for (int i = 0; i < strlen(text) - 1; i++) {
    switch (text[i]) {
    case 'A':
      sum += 1;
      break;
    case 'a':
      sum += 1;
      break;
    case 'E':
      sum += 1;
      break;
    case 'e':
      sum += 1;
      break;
    case 'I':
      sum += 1;
      break;
    case 'i':
      sum += 1;
      break;
    case 'O':
      sum += 1;
      break;
    case 'o':
      sum += 1;
      break;
    case 'U':
      sum += 1;
      break;
    case 'u':
      sum += 1;
      break;
    }
  }

  return sum;
}
