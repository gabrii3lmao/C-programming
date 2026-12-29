// Write a program in C that replaces a given
// character with another character in a string.

#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    printf("Enter the source string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';
    char ch, ch2;
    printf("Enter the character to change: ");
    scanf(" %c", &ch);

    printf("Enter the new character: ");
    scanf(" %c", &ch2);

    int length = strlen(str);
    for(int i = 0; i < length; i++) {
        if(str[i] == ch) {
            str[i] = ch2;
        }
    }

    printf("The new string: %s\n", str);
    
    return 0;
}