// Write a program to read the address of a user. Dis-
// play the result by breaking it in multiple lines.

#include <stdio.h>

void printAddress();

int main() {
  printAddress();
  return 0;
}

void printAddress() {
  char street[50];
  printf("Enter your Street: ");
  scanf("%s", street);
  printf("\n");

  char number[10];
  printf("Enter your Number: ");
  scanf("%s", number);
  printf("\n\n");
  

  char location[100];
  printf("Enter your location: ");
  scanf("%s", location);
  printf("\n\n");
  
  char cep[9];
  printf("Enter your CEP: ");
  scanf("%s", cep);
  printf("\n\n");

  printf("Your Address Is:\n");
  printf("%s, %s\n", street, number);
  printf("%s\n", location);
  printf("%s\n", cep);
}
