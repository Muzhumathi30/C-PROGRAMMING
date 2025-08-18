//Multiply two integers from user input.
#include <stdio.h>

int main() {
    int a, b, result;

    // Input two integers
    printf("Enter first integer: ");
    scanf("%d", &a);

    printf("Enter second integer: ");
    scanf("%d", &b);

    // Multiplication
    result = a * b;

    // Print result
    printf("Result = %d\n", result);

    return 0;
}
