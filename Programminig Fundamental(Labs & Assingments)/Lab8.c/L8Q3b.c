#include <stdio.h>

void add(int *ptra, int *ptrb, int *c) {
    *c = *ptra + *ptrb;
}

int main() {
    int a = 1;
    int b = 2;
    int c;

    add(&a, &b, &c);

    printf("Sum is %d\n", c);
    return 0;
}
