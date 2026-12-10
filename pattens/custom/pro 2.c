#include<stdio.h>
void main()
{
	int i, j;

	for(j=1; j<5; j++)//1<5
	{
		for(i=1; i<=j; i++)//1=1, 
		{
			printf("%d ",i);
		}
		printf("\n");
	}
	for(j=5; j>=1; j--)//1<5
	{
		for(i=1; i<=j; i++)//1=1, 
		{
			printf("%d ",i);
		}
		printf("\n");
	}
}//1t
