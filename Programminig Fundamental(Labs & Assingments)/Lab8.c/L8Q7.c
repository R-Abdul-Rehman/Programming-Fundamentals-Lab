#include <stdio.h>
#include <string.h>

int calculateLength(char *ch) {
    return strlen(ch);
}

int main() {
    char str1[25] = "How are you?";
    int l;

    l = calculateLength(str1);

    printf("The length of the given string '%s' is : %d\n", str1, l);
    return 0;
}
