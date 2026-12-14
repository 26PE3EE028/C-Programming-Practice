#include <stdio.h>

int main() {
    int choice;
    float a, b, area;

    printf("1. Circle\n2. Rectangle\n3. Triangle\n4. Square\nChoose a shape (1-4): ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Enter radius: ");
            scanf("%f", &a);
            area = 3.14159 * a * a;
            break;
        case 2:
            printf("Enter length and breadth: ");
            scanf("%f %f", &a, &b);
            area = a * b;
            break;
        case 3:
            printf("Enter base and height: ");
            scanf("%f %f", &a, &b);
            area = 0.5 * a * b;
            break;
        case 4:
            printf("Enter side length: ");
            scanf("%f", &a);
            area = a * a;
            break;
        default:
            printf("Invalid choice!\n");
            return 1;
    }

    printf("Area = %.2f\n", area);
    return 0;
}
