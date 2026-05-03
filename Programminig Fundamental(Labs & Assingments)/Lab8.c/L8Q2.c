#include <stdio.h>

int main() {
    int a = 5;
    char b = 'L';
    int c[3] = {1 , 2 , '\0'};

    int *aptr = &a;
    char *bptr = &b;
    int *cptr1 = &c[0];
    int *cptr2 = &c[1];

    *aptr = 10;
    *bptr = 'A';
    *cptr1 = 10;
    *cptr2 = 20;

    printf("The value of 'a' is %d and %d\n", *aptr, a);
    printf("The value of 'b' is %c and %c\n", *bptr, b);
    printf("The value of 'c[0]' is %d and %d\n", *cptr1, c[0]);
    printf("The value of 'c[1]' is %d and %d\n", *cptr2, c[1]);
    return 0;
}

