#include<stdio.h>
//  Write a program in c to calculate multiplication of two numbers (axb) using recursion.
int main()
{
	int a, b;
	int mult(int x, int y);
	
	printf("Enter the value of a :");
	scanf("%d", &a);
	printf("Enter the value of b :");
	scanf("%d", &b);
	
	printf("%d * %d = %d\n", a, b, mult(a, b));
	return 0;
	
}

int mult(int a, int b)
{
	if(b == 0)
	return 0;
	
	else
	return a + mult(a, b - 1);
	
}
