#include <stdio.h>

int main() {
    int a[5];
    int *aptr = a;

    for (int i = 0; i < 5; i++) {
        *(aptr + i) = i + 1;
    }

    for (int i = 0; i < 5; i++) {
        printf("%d ", *(aptr + i));
    }

    printf("\n");
    return 0;
}
