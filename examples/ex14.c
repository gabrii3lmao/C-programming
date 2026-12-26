// Write a program to read a 2D array marks which stores the marks of five
// students in three subjects. Write a program to display the highest marks in
// each subject.

#include <stdio.h>

int main() {
  int marks[5][3] = {0};

  for (int i = 0; i < 5; i++) {
    printf("student %d (3 marks): ", i + 1);
    for (int j = 0; j < 3; j++) {
      scanf("%d", &marks[i][j]);
    }
    printf("\n");
  }

  for (int i = 0; i < 3; i++) {
    int highest_mark = 0;
    for (int j = 0; j < 5; j++) {
      if (marks[j][i] > highest_mark) {
        highest_mark = marks[j][i];
      }
    }
    printf("\nHighes mark for subject %d = %d", i + 1, highest_mark);
  }

  printf("\n");

  return 0;
}
