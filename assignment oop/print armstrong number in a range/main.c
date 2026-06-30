#include <stdio.h>
#include <stdlib.h>
#include <stdio.h>
#include <math.h> // Required for the pow() function
int main() {
    int start, end;
    printf("Enter the starting number of the range: ");
    scanf("%d", &start);
    printf("Enter the ending number of the range: ");
    scanf("%d", &end);
    printf("Armstrong numbers between %d and %d are:\n", start, end);
    // Loop through each number in the given range
    int current = start;
    while (current <= end) {
        int temp = current;
        int digits = 0;
        int sum = 0;
        // Step 1: Count the number of digits using a while loop
        while (temp > 0) {
            digits++;
            temp /= 10;
        }
        temp = current; // Reset temp to the current number
        // Step 2: Calculate the sum of digits raised to the power of 'digits'
        while (temp > 0) {
            int remainder = temp % 10;
            // round() prevents floating-point precision issues with pow()
            sum += round(pow(remainder, digits));
            temp /= 10;
        }
        // Step 3: Check if the sum matches the original number
        if (sum == current) {
            printf("%d\n", current);
        }
        current++; // Move to the next number in the range
    }

    return 0;
}

