#include <stdio.h>

int main() {
    int a = 5;
    char b = 'L';
    char c[3] = {'a', 'b', '\0'};
    int d[3] = {1, 2, '\0'};

    int *ptra = &a;
    char *ptrb = &b;
    char *ptrc = c;
    int *ptrd = d;

    printf("The value of 'a' is %d and the address of 'a' is %p\n", a, ptra);
    printf("The value of 'b' is %c and the address of 'b' is %p\n", b, ptrb);

    for (int i = 0; i < 2; i++) {
        printf("The value of 'c[%d]' is %c and the address of 'c[%d]' is %p\n", i, c[i], i, ptrc + i);
    }

    for (int i = 0; i < 2; i++) {
        printf("The value of 'd[%d]' is %d and the address of 'd[%d]' is %p\n", i, d[i], i, ptrd + i);
    }
    return 0;
}

