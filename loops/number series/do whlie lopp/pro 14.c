#include<stdio.h>
void main()
{
	
//14.Look at this series: 201, 202, 204, 207, ..   


	int i =201;
	int n ;
	printf("enterr n:");
	scanf("%d",&n);
	int sum= 1;
 	
	do
	{
		printf("%d ",i);//2
		i+=3;//2+2=4
		sum++;
		
			
	}
	while(sum<=n);
}
	
