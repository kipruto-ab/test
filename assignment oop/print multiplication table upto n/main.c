#include <stdio.h>
#include <stdlib.h>
#include <stdio.h>

int main() {
    int n;
    int i = 1; // Controls the outer loop (which table we are printing)

    printf("Enter the value of n: ");
    if (scanf("%d", &n) != 1 || n < 1) {
        printf("Invalid input! Please enter an integer greater than or equal to 1.\n");
        return 1;
    }

    printf("\n--- Multiplication Tables up to %d ---\n\n", n);

    // Outer loop: Iterates from table 1 up to table n
    while (i <= n) {
        printf("Multiplication Table of %d:\n", i);

        int j = 1; // Controls the inner loop (multipliers 1 to 10)

        // Inner loop: Generates lines 1 to 10 for the current table
        while (j <= 10) {
            printf("%d x %d = %d\n", i, j, i * j);
            j++; // Move to next multiplier
        }

        printf("\n"); // Prints a blank line between tables for clean formatting
        i++; // Move to the next number's table
    }

    return 0;
}


