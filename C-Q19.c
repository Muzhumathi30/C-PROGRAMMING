//Add a one-digit number to a two-digit number.
#include <stdio.h>

int main() {
    int oneDigit, twoDigit, sum;

    // Input one-digit number
    printf("Enter a one-digit number: ");
    scanf("%d", &oneDigit);

    // Input two-digit number
    printf("Enter a two-digit number: ");
    scanf("%d", &twoDigit);

    // Add the numbers
    sum = oneDigit + twoDigit;

    // Print result
    printf("Sum = %d\n", sum);

    return 0;
}
