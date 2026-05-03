#include <stdio.h>

void print_array(int arr[][3]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
}

void modify_array(int array[][3]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            array[i][j] *= 2;
        }
    }
}

int main() {
    int a[3][3] = {{1 , 2 , 3} , {4 , 5 , 6} , {7 , 8 , 9}};
    printf("The array a before modification is : \n");
    print_array(a);
    modify_array(a);
    printf("The array after modification is: \n");
    print_array(a);
    return 0;
}
