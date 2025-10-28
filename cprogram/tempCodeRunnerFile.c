#include <stdio.h>

int main() {
    int a, b, c, largest;

    // Input three numbers
    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

    printf("Enter third number: ");
    scanf("%d", &c);

    // Finding the largest using nested ternary operator
    largest = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    // Display the result
    printf("\nThe largest number is: %d\n", largest);

    return 0;
}

