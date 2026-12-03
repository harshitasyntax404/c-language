#include<stdio.h>

void main()
{
	// 8 .wap to print sum 1 to n using whlie loop.
	
	int n  ;
	
	printf("enter n :");
	scanf("%d",&n);
	
	int i=1,sum=0;
	
	do
	{
		sum = sum + i;
		i++;
	}
	while(i<=n);
	printf("sum = %d",sum);
}

