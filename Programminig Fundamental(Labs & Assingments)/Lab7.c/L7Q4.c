#include <stdio.h>

int main() {
    int responses[9] = {1, 1, 4, 4, 5, 5, 9, 9, 0};
    printf("Number    Frequency\n");
    for (int num = 0; num < 10; num++) {
        int count = 0;
        for (int i = 0; i < 9; i++) {
            if (responses[i] == num) {
                count++;
            }
        }
        printf("%d          %d\n", num, count);
    }
    return 0;
}

