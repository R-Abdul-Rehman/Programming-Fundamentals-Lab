
#include <stdio.h>

int main() {
    int x = 50;
    int *p = &x;
    int **pp = &p;

    printf("Value of x: %d\n", x);
    printf("Value via *p: %d\n", *p);
    printf("Value via **pp: %d\n", **pp);
    printf("Address of x: %p\n", (void*)&x);
    printf("Address via p: %p\n", (void*)p);
    printf("Address via *pp: %p\n", (void*)*pp);

    return 0;
}
