#include <stdio.h>

void print_array(int arr[][3]) {
    printf("         col1  col2  col3\n");
    for (int i = 0 ; i < 3; i++) {
        printf("row %d", i + 1);
        for (int j = 0; j < 3; j++) {
            printf("     %d", arr[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int a[3][3] = {{1 , 2 , 3} , {4 , 5 , 6} , {7 , 8 , 9}};
    printf("The array elements are : \n");
    print_array(a);
    return 0;
}
