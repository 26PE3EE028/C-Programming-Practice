#include <stdio.h>
#include <ctype.h>

int main() {
    char ch;
    printf("Enter any character: ");
    scanf(" %c", &ch);

    if (isalpha(ch)) {
        char lower = tolower(ch);
        if (lower == 'a' || lower == 'e' || lower == 'i' || lower == 'o' || lower == 'u')
            printf("%c is a Vowel.\n", ch);
        else
            printf("%c is a Consonant.\n", ch);
    } else if (isdigit(ch)) {
        printf("%c is a Digit.\n", ch);
    } else {
        printf("%c is a Special Symbol.\n", ch);
    }

    return 0;
}
