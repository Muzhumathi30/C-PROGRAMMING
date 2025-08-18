//Add two integers and print the sum in the format: "Sum = X".
#include <stdio.h>

int main() {
    int a, b, sum;

    // Taking input from user
    printf("Enter first integer: ");
    scanf("%d", &a);

    printf("Enter second integer: ");
    scanf("%d", &b);

    // Add the two integers
    sum = a + b;

    // Print in the required format
    printf("Sum = %d\n", sum);

    return 0;
}
