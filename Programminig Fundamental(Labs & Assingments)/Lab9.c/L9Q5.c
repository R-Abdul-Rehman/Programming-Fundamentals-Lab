#include <stdio.h>

int main() {
    char strings[4][12] = {"good", "excellent", "bad", "worse"};
    char *ptrs;

    printf("First letter of each string are as:\n");

    for (int i = 0; i < 4; i++) {
        ptrs = strings[i];
        printf("%c\n", *ptrs);
    }

    return 0;
}

