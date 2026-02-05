// Write a program in c to print the following patterns:
//    *
//  * *
//* * *

#include <stdio.h>

int main() {
    int i, j, space;

    for (i = 1; i <= 3; i++) {
        // print leading spaces
        for (space = 3 - i; space > 0; space--) {
            printf("  ");
        }

        // print stars
        for (j = 1; j <= i; j++) {
            printf("* ");
        }

        printf("\n");
    }

    return 0;
}
