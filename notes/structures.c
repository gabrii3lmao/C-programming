#include <stdio.h>

typedef struct {
  char *first_name;
  char *middle_name;
  char *last_name;
} NAME;

typedef struct {
  int dd;
  int mm;
  int yyyy;
} DATE;

typedef struct {
  NAME name;
  DATE DOB;
  char *course;
  float fees;
  int roll_no;
} student;

int main() {
  student *ptr_stud, stud;
  ptr_stud = &stud;

  (*ptr_stud).fees = 50.00;
  ptr_stud->fees = 45.00;

  return 0;
}
