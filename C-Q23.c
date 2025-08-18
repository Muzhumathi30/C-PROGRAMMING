//Subtract a one-digit number from a two-digit number.
#include <stdio.h>

int main() {
    int oneDigit, twoDigit, result;

    // Input two-digit number
    printf("Enter a two-digit number: ");
    scanf("%d", &twoDigit);

    // Input one-digit number
    printf("Enter a one-digit number: ");
    scanf("%d", &oneDigit);

    // Subtraction
    result = twoDigit - oneDigit;

    // Print result
    printf("Result = %d\n", result);

    return 0;
}
