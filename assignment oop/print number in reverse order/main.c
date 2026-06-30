#include <stdio.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdlib.h> // Required for the abs() function
int main() {
    long long num;
    long long reversed_num = 0;
    int is_negative = 0;

    printf("Enter an integer: ");
    if (scanf("%lld", &num) != 1) {
        printf("Invalid input! Please enter a valid integer.\n");
        return 1;
    }
    // Handle negative numbers
    if (num < 0) {
        is_negative = 1;
        num = abs(num);
    }
    // For loop structure:
    // 1. Initialization omitted because 'num' is already set
    // 2. Condition: Run as long as 'num' is greater than 0
    // 3. Update expression: Divide 'num' by 10 after each loop iteration
    for (; num > 0; num /= 10) {
        int remainder = num % 10;
        reversed_num = (reversed_num * 10) + remainder;
    }

    // Reapply the negative sign if original input was negative
    if (is_negative) {
        reversed_num = -reversed_num;
    }

    printf("The reversed number is: %lld\n", reversed_num);

    return 0;
}

