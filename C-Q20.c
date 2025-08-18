//Add two numbers and store the result in another variable, then print it.
#include <stdio.h>

int main() {
    int a, b, result;

    // Input two numbers
    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

    // Store sum in another variable
    result = a + b;

    // Print the result
    printf("The sum is: %d\n", result);

    return 0;
}
