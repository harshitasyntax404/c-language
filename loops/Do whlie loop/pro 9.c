#include<stdio.h>

void main()
{
	// 9 .wap to calculate the factorial of n using whlie loop.
	
	int n  ;
	
	printf("enter n :");
	scanf("%d",&n);
	
	int i=1,sum=1;
	
	do
	{
		sum = sum * i;
		i++;
	}
	while(i<=n);
	printf("sum = %d",sum);
	
}
