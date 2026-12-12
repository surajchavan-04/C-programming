#include <stdio.h>

// Function declaration
int addNumbers(int a, int b);

int main() {
    int num1, num2, sum;

    // Input
    printf("Enter two integers: ");
    if (scanf("%d %d", &num1, &num2) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    // Function call
    sum = addNumbers(num1, num2);

    // Output
    printf("Sum: %d\n", sum);

    // Simple loop example
    printf("Counting up to 5: ");
    for (int i = 1; i <= 5; i++) {
        printf("%d ", i);
    }
    printf("\n");

    return 0;
}

// Function definition
int addNumbers(int a, int b) {
    return a + b;
}