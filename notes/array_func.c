#include <stdio.h>

void func(int arr[], int n) {
    for(int i = 0; i < n; i++) {
        printf("\narr[%d] = %d", i, arr[i]);
    }
}

int main() {
    int arr[5] = {1, 2, 3, 4, 5};
    func(&arr[2], 3);
    printf("\n");
    return 0;
}