#include <stdio.h>
#include <string.h>

int main() {
    char str[100];

    printf("Enter a string: ");
    scanf("%99s", str);

    printf("You entered: %s\n", str);

    int length = strlen(str);

    printf("Length of the string: %d\n", length);

    return 0;
}
