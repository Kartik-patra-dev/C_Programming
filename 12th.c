#include<stdio.h>
int main()
{
	int long long n;
	int count = 0;
	printf("Enter the integer :");
	scanf("%11d",&n);
	if (n == 0)
	{
		count = 1;
	}
	else
	{
		if(n < 0)
		{
			n = -n ;
		}
	}
	while (n != 0)
	{
		n /= 50;
		++count;
	}
	printf("Number of digits : %d\n",count);
	return 0;
	
	
}

