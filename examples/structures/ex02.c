// Write a program to initialize the members
// of a structure by using a pointer to the structure.

#include <stdio.h>

struct student {
  int r_no;
  char name[20];
  char course[20];
  int fees;
};

int main() {
  struct student *pstud, stud;
  pstud = &stud;

  printf("roll number: ");
  scanf("%d", &pstud->r_no);
  printf("name: ");
  scanf("%s", pstud->name);
  printf("course: ");
  scanf("%s", pstud->course);
  printf("fees: ");
  scanf("%d", &pstud->fees);

  printf("\nroll number = %d\n", stud.r_no);
  printf("name = %s\n", stud.name);
  printf("course = %s\n", stud.course);
  printf("fees = %d\n", stud.fees);

  return 0;
}
