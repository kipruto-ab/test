#include <stdio.h>
#include <stdlib.h>

#include <stdio.h>

int main() {
    int i, j;
    char ch = 'A';

    for(i = 1; i <= 3; i++) {
        for(j = 3; j > i; j--)
            printf(" ");

        for(j = 1; j <= i; j++) {
            printf("%c ", ch);
            ch++;
        }

        printf("\n");
    }

    return 0;
}
