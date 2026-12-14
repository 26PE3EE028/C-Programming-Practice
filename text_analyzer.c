#include <stdio.h>
#include <ctype.h>

int main() {
    char str[200];
    int vowels = 0, consonants = 0, words = 1;

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    for (int i = 0; str[i] != '\0'; i++) {
        char ch = tolower(str[i]);
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            vowels++;
        } else if (ch >= 'a' && ch <= 'z') {
            consonants++;
        } else if (ch == ' ' && str[i + 1] != ' ' && str[i + 1] != '\n' && str[i + 1] != '\0') {
            words++;
        }
    }

    printf("Vowels: %d | Consonants: %d | Words: %d\n", vowels, consonants, words);
    return 0;
}
