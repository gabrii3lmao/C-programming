// Write a program to read a character and print it.
// Also print its ASCII value. If the character is in
// lower case, print it in upper case and vice versa.
// Repeat the process until a ‘*’ is entered.

#include <stdio.h>

int main() {
    char ch;
    while (ch != '*') {
        printf("\nEnter any character: ");
        scanf("%c", &ch);
        printf("The caracter is %c and its ASCII value is %d\n", ch, ch);
    }
    return 0;
}