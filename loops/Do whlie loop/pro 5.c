#include<stdio.h>

void main()

{
	// 4. wap tp print n t0 1 using while loop.
	
	
	int n;
	printf("Enter n:");
	scanf("%d",&n);
	

	do
	{
		if(n%2==1)//odd
		{
			printf("%d ",n);	
		}
	
		n--;
	}
	while(n>=1);
}
