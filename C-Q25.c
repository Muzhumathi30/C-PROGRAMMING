//Subtract the smaller number from the larger one (user input)
#include <stdio.h>

int main() {
    int a, b, result;

    // Input two integers
    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

    // Subtract smaller from larger
    if (a > b) {
        result = a - b;
    } else {
        result = b - a;
    }

    // Print result
    printf("Result = %d\n", result);

    return 0;
}
