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
	
	do
	{
		printf("%d %d ",i  ,j);
		j+=2;
		
		sum++;
	}
	while(sum <= n);
}
	
