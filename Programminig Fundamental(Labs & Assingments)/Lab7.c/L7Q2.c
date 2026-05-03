#include <stdio.h>

void create_array(int arr[][3]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("Enter element of row %d and column %d: ", i + 1 , j + 1);
            scanf("%d", &arr[i][j]);
        }
    }
}

void print_array(int array[][3]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0 ; j < 3; j++) {
            printf("%d ", array[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int a[3][3];
    create_array(a);
    printf("The elements of 2D array 'a' are: \n");
    print_array(a);
    return 0;
}
