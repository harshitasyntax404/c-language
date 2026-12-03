#include<stdio.h>

void main()

{
	// 6.  wap tp print even no . from 1 t0 n using while loop.
	
	
	int n;
	printf("Enter n:");
	scanf("%d",&n);
	

	for(n; n>=1; n--)
	{
		if(n%2==0)//even
		{
			printf("%d ",n);	
		}

	}
	
}
