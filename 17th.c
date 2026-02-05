#include <stdio.h>

//Write a program in c to find power of a number (a^b) using recursion. 



int main() {
    int a, b;
    int power(int x, int y);

    printf("Enter base (a): ");
    scanf("%d", &a);

    printf("Enter exponent (b): ");
    scanf("%d", &b);

    printf("%d^%d = %d\n", a, b, power(a, b));

    return 0;
}

int power(int a, int b) {
    if (b == 0)
        return 1;
    else
        return a * power(a, b - 1);
}

