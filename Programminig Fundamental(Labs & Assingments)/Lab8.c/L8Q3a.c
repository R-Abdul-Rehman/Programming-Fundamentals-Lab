#include <stdio.h>

int main() {
    int a = 1;
    int b = 2;
    int c;

    int *ptra = &a;
    int *ptrb = &b;

    c = *ptra + *ptrb;

    printf("Sum is %d\n", c);
    return 0;
}
