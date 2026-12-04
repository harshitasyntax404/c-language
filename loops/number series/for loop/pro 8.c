#include<stdio.h>
void main()
{
	
//8.Look at this series: 3, 4, 7, 8, 11, 12, .. 


	int i=3;
	int j=4;	
	int sum=1;
	
	int n;
	printf("enter n:");
	scanf("%d",&n);
	
	for(i; (sum <= n); i+=4 )
	{
		printf("%d %d ",i  ,j);
		j+=4;
		
		sum++;
		
		
	}
}
	
