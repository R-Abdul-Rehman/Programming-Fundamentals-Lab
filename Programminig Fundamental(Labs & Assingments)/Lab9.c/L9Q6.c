#include <stdio.h>

int main() {
    int marks;
    char *messages[] = {
        "Performance is Worse",  
        "Performance is Bad",      
        "Performance is Good",     
        "Performance is Excellent" 
    };

    printf("Enter marks: ");
    scanf("%d", &marks);

    if (marks > 90)
        printf("%s\n", messages[3]);
    else if (marks > 70)
        printf("%s\n", messages[2]);
    else if (marks > 50)
        printf("%s\n", messages[1]);
    else
        printf("%s\n", messages[0]);

    return 0;
}
