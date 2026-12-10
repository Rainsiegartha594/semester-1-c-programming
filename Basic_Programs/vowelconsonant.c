//Basic program that takes a character as input and tells whether it is a vowel or consonant
#include <stdio.h>

int main() {
    char ch;

    printf("Enter a character: ");
    scanf(" %c", &ch);

    switch (ch) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("Vowel");
            break;

        default:
            printf("Consonant");
    }

    return 0;
}



