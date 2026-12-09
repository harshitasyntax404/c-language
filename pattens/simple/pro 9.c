#include<stdio.h>
void main()
{
	int i, j;
	
	
	for(i=1; i<=5; i++)//1<5
	{
		for(j=5; j>=i; j--)//1=1, 
		{
			printf("%d ",i);
		}
		printf("\n");
	}
}//1t
