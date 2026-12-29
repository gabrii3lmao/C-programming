// Write a program using structures to read and display the information about a student.

#include <stdio.h>

struct student {
    int roll_no;
    char name[80];
    float fees;
    char DOB[80];
};

int main() {
    struct student stud1;
    printf("Enter roll number: ");
    scanf("%d", &stud1.roll_no);
    printf("\nEnter the name: ");
    scanf("%s", stud1.name);
    printf("\nEnter the fees: ");
    scanf("%f", &stud1.fees);
    printf("\nEnter the DOB: ");
    scanf("%s", stud1.DOB);

    printf("\n======================================");
    printf("\n\tSTUDENT DETAILS");
    printf("\n======================================");
    printf("\nROLL No. = %d", stud1.roll_no);
    printf("\nNAME. = %s", stud1.name);
    printf("\nFEES. = %.2f", stud1.fees);
    printf("\nDOB = %s\n", stud1.DOB);

    return 0;
}