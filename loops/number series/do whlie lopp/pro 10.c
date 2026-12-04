#include<stdio.h>
void main()
{
	
//10.Look at this series: 31, 29, 24, 22, 17, .. 


	int i=31;
	int j=29;
	int sum =1; 
	do
	{
		printf("%d %d ",i ,j );
		i-=7;
		j-=7;
		sum++;			
	}
	while(sum<=i);
	
}
	
