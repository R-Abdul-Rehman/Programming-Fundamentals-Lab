
#include <stdio.h>

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int *ptr = arr;

    for (int i = 0; i < 5; i++) {
        printf("Element %d = %d, Address = %p\n", i, *(ptr + i), (void*)(ptr + i));
    }

    return 0;
}
