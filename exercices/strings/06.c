// Write a program to count the total number of
// occurrences of a word in the text.

#include <stdio.h>
#include <string.h>

int main() {
  char str1[100], to_search[100];
  printf("Enter the source string: ");
  fgets(str1, sizeof(str1), stdin);
  str1[strcspn(str1, "\n")] = '\0';

  printf("\nEnter the string to search: ");
  fgets(to_search, sizeof(to_search), stdin);
  to_search[strcspn(to_search, "\n")] = '\0';
  

  int count = 0;
  int string_len = strlen(str1);
  int search_len = strlen(to_search);
  for (int i = 0; i < string_len - search_len; i++) {
    int found = 1;
    for (int j = 0; j < search_len; j++) {
      if (str1[i + j] != to_search[j]) {
        found = 0;
        break;
      }
    }

    if (found == 1) {
      count++;
    }
  }
  
  printf("Count = %d\n", count);
  return 0;
}
