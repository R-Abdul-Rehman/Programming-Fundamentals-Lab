
#include <stdio.h>

void modifyValue(int *p) {
    *p = *p + 100;
}

int main() {
    int a = 25;
    printf("Original value: %d\n", a);
    modifyValue(&a);
    printf("Modified value: %d\n", a);

    return 0;
}
