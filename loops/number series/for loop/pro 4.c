#include<stdio.h>
void main()
{
	
//4.Look at this series: 22, 21, 23, 22, 24, 23, ..


	int i=22;
	
	int j=21;
	int sum=1;
	
	int n;
	printf("enter n:");
	scanf("%d",&n);
	
	for(i; (sum<=n); i++  )
	{
		printf("%d %d ",i  ,j);
		j++;
		 sum++;
		
	}
}
	
