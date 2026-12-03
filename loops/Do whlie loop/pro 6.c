#include<stdio.h>

void main()

{
	// 6. wap tp print odd no . from 1 t0 n using while loop.
	
	
	int n;
	printf("Enter n:");
	scanf("%d",&n);
	

	do
	{
		if(n%2==0)//even
		{
			printf("%d ",n);	
		}
	
		n--;
	}
	while(n>=1);
}
