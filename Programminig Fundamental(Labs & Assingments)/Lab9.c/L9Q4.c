#include <stdio.h>

int main() {
    char str[100];
    char *aptr;

    printf("Enter a string: ");
    gets(str);  // You can use fgets for safer input

    aptr = str;

    while (*aptr != '\0') {
        if (*aptr >= 'a' && *aptr <= 'z') {
            *aptr = *aptr - 32;
        }
        aptr++;
    }

    printf("Uppercase string: %s\n", str);

    return 0;
}

