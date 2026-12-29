// Write a program to accept a text. Count and
// display the number of times the word ‘the’ appears
// in the text.

#include <stdio.h>
#include <string.h>

int main() {
  char str[100];
  printf("Enter the source string: ");
  fgets(str, sizeof(str), stdin);
  str[strcspn(str, "\n")] = '\0';

  int i = 0;
  int count = 0;
  while (str[i] != '\0') {
    if ((str[i] == 't' && str[i + 3] == ' ') || (str[i] == 'T' && str[i + 3] == ' ')) {
      char clone[4];
      int j = 0;
      int k = i;
      while (j < 3) {
        clone[j] = str[k];
        j++;
        k++;
      }
      clone[3] = '\0';

      if(strcmp(clone, "The") == 0 || strcmp(clone, "the") == 0) {
          count += 1;
      }
    }
    i += 1;
  }

  printf("Count = %d\n", count);
  return 0;
}
