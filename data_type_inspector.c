#include <stdio.h>

int main() {
    int i;
    float f;
    char c;
    double d;

    printf("Enter an integer, float, character, and double: ");
    scanf("%d %f %c %lf", &i, &f, &c, &d);

    printf("\nInt: %d | Size: %zu bytes", i, sizeof(i));
    printf("\nFloat: %.2f | Size: %zu bytes", f, sizeof(f));
    printf("\nChar: %c | Size: %zu bytes", c, sizeof(c));
    printf("\nDouble: %.4lf | Size: %zu bytes\n", d, sizeof(d));

    return 0;
}
