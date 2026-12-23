// Write a program to print the count of even numbers
// between 1–200. Also print their sum.

#include <stdio.h>

int main() {
    int sum = 0;
    int count = 0;
    for(int i = 1; i <= 200; i++) {
        if(i % 2 == 0) {
            sum += i;
            count += 1;
        }
    }

    printf("Count = %d, Sum = %d\n", count, sum);
    return 0;
}