// Write a program that passes a pointer to a structure to a function.

#include <stdio.h>

struct student {
  int r_no;
  char name[20];
  char course[20];
  int fees;
};

void display(struct student*);

int main() {
    struct student stud;
    printf("roll number: ");
    scanf("%d", &stud.r_no);
    printf("name: ");
    scanf("%s", stud.name);
    printf("course: ");
    scanf("%s", stud.course);
    printf("fees: ");
    scanf("%d", &stud.fees);
    printf("\n");

    display(&stud);

    printf("\n");
    return 0;
}

void display(struct student* pstud) {
    printf("\nroll number = %d\n", pstud->r_no);
    printf("name = %s\n", pstud->name);
    printf("course = %s\n", pstud->course);
    printf("fees = %d\n", pstud->fees);
}