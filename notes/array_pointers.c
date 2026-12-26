#include <stdio.h>

int main() {
    int arr[5] = {1, 2, 3, 4, 5};
    int *ptr = &arr[0];
    printf("Valor do ptr no array = %d\n", arr[*ptr]); // 2
    printf("%p\n", ptr);
    printf("Valor ptr = %d\n", *ptr); // 1

    ptr += 2;
    printf("Valor ptr = %d\n", *ptr); // 3
    
    printf("%d\n", arr[*ptr]); // 4
    
    return 0;
}