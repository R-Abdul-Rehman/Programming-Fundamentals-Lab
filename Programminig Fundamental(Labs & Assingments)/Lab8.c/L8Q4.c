#include <stdio.h>

void swap(float *ptra , float *ptrb) {
    float temp = *ptra;
    *ptra = *ptrb;
    *ptrb = temp;
}

int main() {
    float a = 3.25;
    float b = 5.75;

    swap(&a , &b);

    printf("The value of a is %f and b is %f\n", a , b);
    return 0;
}

