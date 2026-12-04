#include<stdio.h>
void main()
{
	//6.Look at this series: 21, 9, 21, 11, 21, 13, 21, ..


	int i=21;
	int j= 9;	
	int sum=1;
	
	int n;
	printf("enter n:");
	scanf("%d",&n);
	
	for(i; (sum <= n); j+=2 )
	{
		printf("%d %d ",i  ,j);
		
		
		sum++;
	}
}
	
