#include<stdio.h>

int main()
{
	int n;

	printf("Enter a number: ");
	scanf("%d", &n);

	if ((n / 2) * 2 == n) // n=20,  20/2 * 2 = 20?
									//10* 2 = 20
	{
		printf("%d is Even", n);
	}
	else
	{
		printf("%d is Odd", n);
	}


}
