#include<stdio.h>
void main()
{
	//2.Look at this series: 7, 10, 8, 11, 9, 12, ... What number should come next?
	
	int n,i;
	printf("enter n:");
	scanf("%d",&n);
	
	
	int j=5;
	
	for(i=1; i<=n; i++)
	{
		printf("%d %d",i ,j);
		j++;	
	}
	
}
