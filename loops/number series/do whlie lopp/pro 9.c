#include<stdio.h>
void main()
{
	
//9.Look at this series: 8, 22, 8, 28, 8, .. 


	int i=8;
	int j=22;	
	int sum=1;
	
	int n;
	printf("enter n:");
	scanf("%d",&n);
	
	do
	{
		printf("%d %d ",i  ,j);
		j+=6;
	
		sum++;
			
	}
	while(sum <= n);
}
	
