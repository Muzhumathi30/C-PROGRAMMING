//Multiply three integers.
#include <stdio.h>

int main() {
    int a, b, c, result;

    // Input three integers
    printf("Enter first integer: ");
    scanf("%d", &a);

    printf("Enter second integer: ");
    scanf("%d", &b);

    printf("Enter third integer: ");
    scanf("%d", &c);

    // Multiplication
    result = a * b * c;

    // Print result
    printf("Result = %d\n", result);

    return 0;
}
