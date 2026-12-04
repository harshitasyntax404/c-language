#include<stdio.h>
void main()
{
	
//5.Look at this series: 53, 53, 40, 40, 27, 27, ..


	int i=53;	
	int sum=1;
	
	int n;
	printf("enter n:");
	scanf("%d",&n);
	
	do
	{
		printf("%d %d ",i  ,i);
		i = i- 14;
		i++;
		sum++;
	}
	while(sum <= n);
}
	
