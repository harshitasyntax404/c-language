#include<stdio.h>

void main()
{
	// 9 .wap to calculate the factorial of n using whlie loop.
	
	int n  ;
	
	printf("enter n :");
	scanf("%d",&n);
	
	int i=1,sum=1;
	
	for(i; i<=n; i++)
	{
		sum = sum * i;
	}

	printf("sum = %d",sum);
	
}
