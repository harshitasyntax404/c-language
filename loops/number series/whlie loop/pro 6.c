#include<stdio.h>
void main()
{
	
//5.Look at this series: 53, 53, 40, 40, 27, 27, ..


	int i=21;
	int j= 9;	
	int sum=1;
	
	int n;
	printf("enter n:");
	scanf("%d",&n);
	
	while(sum <= n)
	{
		printf("%d %d ",i  ,j);
		j+=2;
		
		sum++;
	}
}
	
