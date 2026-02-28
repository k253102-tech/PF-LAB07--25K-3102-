#include <stdio.h>

int main() {
    char str[1000]; // Array to store input sentence
    int i = 0;

    printf("Enter a sentence: ");
    scanf("%[^\n]", str); // Read input including spaces until newline

    // Loop through each character until we reach the null terminator
    while (str[i] != '\0') {
        // If lowercase, convert to uppercase
        if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - 'a' + 'A';
        }
        // If uppercase, convert to lowercase
        else if (str[i] >= 'A' && str[i] <= 'Z') {
            str[i] = str[i] - 'A' + 'a';
        }
        // If not a letter, leave it as is
        i++;
    }

    printf("Converted message: %s\n", str);

    return 0;
}