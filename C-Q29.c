//Multiply two floating-point numbers.
#include <stdio.h>

int main() {
    float a, b, result;

    // Input two floating-point numbers
    printf("Enter first number: ");
    scanf("%f", &a);

    printf("Enter second number: ");
    scanf("%f", &b);

    // Multiplication
    result = a * b;

    // Print result
    printf("Result = %.2f\n", result);

    return 0;
}
