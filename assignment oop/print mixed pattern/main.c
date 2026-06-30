#include <stdio.h>
#include <stdio.h>

int main() {
    int i, j;

    for(i = 1; i <= 5; i++) {
        for(j = 1; j <= i; j++) {
            if(i % 2 == 0)
                printf("%d ",'#');
            else
                printf("%d",'*');
        }
        printf("\n");
    }

    return 0;
}
