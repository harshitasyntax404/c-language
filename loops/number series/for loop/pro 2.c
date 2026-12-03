#include<stdio.h>
void main()
{
	// 1.Look at this series: 2, 1, (1/2), (1/4), ... What number should come next?
	int n=5;
	int i;
	int first = 2 ;
	int second =1;
	
	
	printf("%d ",first);
	
	
	for(i=2; i<=n; i++)
	{
		if(second==1)
		
			printf("1");
		
		else
			printf("1/%d", second);
		
		second = second * 2;	
	}
	
}
