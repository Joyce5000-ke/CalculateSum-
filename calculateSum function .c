#include <stdio.h>

// Function to calculate sum
int calculateSum(int a, int b) {
    return a + b;
}

int main() {
    int num1, num2, sum;

    printf("Enter first number: ");
    scanf("%d", &num1);

    printf("Enter second number: ");
    scanf("%d", &num2);

    // Calling the function
    sum = calculateSum(num1, num2);

    printf("The sum is: %d\n", sum);

    return 0;
}