// Write a program in c to print the following patterns:
//
//*
//* *
//* * *
//* * * *
//


#include <stdio.h>

int main() {
    int i, j, k;

    for (i = 1; i <= 4; i++) {
        for (j = 1; j <= i; j++) 
		{  
            	printf("%d", j);  
        }
        printf("\n");
    }

    return 0;
}


