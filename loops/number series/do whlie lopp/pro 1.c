#include<stdio.h>
void main()
{
	//2.wap Look at this series: 7, 10, 8, 11, 9, 12, ...
	
	int i=7;
	
	int j=10;
	int sum=1;
	
	int n;
	printf("enter n:");
	scanf("%d",&n);
	
	do
	{
		printf("%d %d ",i  ,j);
		i++;
		j++;
		sum++;
	}
	while(sum <= n);
}
	
