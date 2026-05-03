#include <stdio.h>

void cube(int *ptrn) {
    *ptrn = (*ptrn) * (*ptrn) * (*ptrn);
}

int main() {
    int num;

    printf("Enter a number to find its cube: ");
    scanf("%d", &num);

    int original = num;

    cube(&num);

    printf("The cube of %d is %d\n", original , num);
    return 0;
}
