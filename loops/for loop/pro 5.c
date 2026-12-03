#include<stdio.h>

void main()

{
	// 5. wap tp print n t0 1 using while loop.
	
	
	int n;
	printf("Enter n:");
	scanf("%d",&n);
	

	for(n; n>=1; n--)
	{
		if(n%2==1)//odd
		{
			printf("%d ",n);	
		}
	
	}

}
