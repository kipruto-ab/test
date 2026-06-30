#include <stdio.h>
#include <stdlib.h>

#include <stdio.h>

int main() {
    int i, j, space;

    for(i = 1; i <= 4; i++) {

        // Print spaces
        for(space = 4; space > i; space--) {
            printf("  ");
        }

        // Print numbers
        for(j = 1; j <= i; j++) {
            printf("%d ", i);
        }

        printf("\n");
    }

    return 0;
}
