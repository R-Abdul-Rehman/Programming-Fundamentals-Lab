
#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "Hello";
    char *ptr = str;

    printf("String: %s\n", str);
    printf("Characters using pointer:\n");

    while (*ptr != '\0') {
        printf("%c ", *ptr);
        ptr++;
    }

    return 0;
}
