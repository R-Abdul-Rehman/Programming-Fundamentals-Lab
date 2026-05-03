
#include <stdio.h>

int main() {
    const char *fruits[] = {"Apple", "Banana", "Cherry", "Date"};

    for (int i = 0; i < 4; i++) {
        printf("Fruit %d: %s\n", i, fruits[i]);
    }

    return 0;
}
