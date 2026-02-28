#include <stdio.h>

int main() {
    char str[100];

    printf("Enter a string (non-alphabetic characters only will be stored):\n");
    scanf("%[^A-Za-z]", str);  // Read until an alphabet is encountered

    printf("Non-alphabetic characters entered: %s\n", str);

    return 0;
}