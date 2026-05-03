#include <stdio.h>

int main() {
    int size;

    printf("Enter size of an array: ");
    scanf("%d", &size);

    int array[size];

    for (int i = 0; i < size; i++) {
        printf("Enter %d element: ", i + 1);
        scanf("%d", &array[i]);
    }

    printf("The reversed array is: ");
    for (int i = size - 1; i >= 0; i--) {
        printf("%d ", array[i]);
    }
    printf("\n");

    return 0;
}

