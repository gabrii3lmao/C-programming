#include <stdio.h>
#include <string.h>

int return_length(char *);
void to_upper(char *);
void to_lower(char *);
void append(char *, char *);
void reverse_string(char *);
int return_index_pattern(char *, char *);
int main() {
  char text[100];
  // char text2[100];
  // printf("Enter the source string: ");
  // fgets(text, sizeof(text), stdin);

  // printf("Enter the destination string: ");
  // fgets(text2, sizeof(text2), stdin);

  // text[strcspn(text, "\n")] = '\0';
  // text2[strcspn(text2, "\n")] = '\0';

  // int length = return_length(text);
  // printf("The length of your text is: %d\n", length);

  // to_lower(text);
  // append(text, text2);
  // reverse_string(text);
  int result = return_index_pattern("Welcome to the world of programming", "world");

printf("Result: %d\n", result);

  return 0;
}

int return_length(char *str) {
  int i = 0;
  while (str[i] != '\0') {
    i += 1;
  }
  int length = i;
  return length - 1; // due to '\0'
}
// ou é char *(*string)?
void to_upper(char *string) {
  int i = 0;
  while (string[i] != '\0') {
    if (string[i] >= 'a' && string[i] <= 'z') {
      string[i] = string[i] - 32;
    }
    i += 1;
  }
}
void to_lower(char *string) {
  int i = 0;
  while (string[i] != '\0') {
    if (string[i] >= 'A' && string[i] <= 'Z') {
      string[i] = string[i] + 32;
    }
    i += 1;
  }
}
void append(char *s1, char *s2) {
  int i = 0;
  while (s2[i] != '\0') {
    i += 1;
  }

  int j = 0;
  while (s1[j] != '\0') {
    s2[i] = s1[j];
    i += 1;
    j += 1;
  }
  s2[i] = '\0';
}
void reverse_string(char *str) {
  int right = strlen(str) - 1;
  int left = 0;

  while (left < right) {
    char temp = str[left];
    str[left] = str[right];
    str[right] = temp;

    left++;
    right--;
  }
}

// 'Welcome To Programming'
// 'World' -> 22 - 5 + 1 = 18;
int return_index_pattern(char *str, char *sub) {
  int len_str = strlen(str);
  int len_sub = strlen(sub);
  int max = len_str - len_sub;

  for (int i = 0; i <= max; i++) {
    int k = 0;
    while (k < len_sub && str[i + k] == sub[k]) {
      k += 1;
    }
    if (k == len_sub) {
      return i;
    }
  }
  return -1;
}
