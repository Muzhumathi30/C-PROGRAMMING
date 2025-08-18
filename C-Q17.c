//Add two floating-point numbers from user input.
#include <stdio.h>

int main() {
    float a, b, sum;

    // Taking input from user
    printf("Enter first number: ");
    scanf("%f", &a);

    printf("Enter second number: ");
    scanf("%f", &b);

    // Add the two numbers
    sum = a + b;

    // Print the result
    printf("The sum is: %.2f\n", sum);

    return 0;
}
