#include<stdio.h>
void main()
{
	int i, j, k;

	
	for(j=1; j<=5; j++)
	{
		for(k=5; k>j; k--)
		{
			printf("  ");
		}
		for(i=1; i<=j; i++)//1=1, 
		{
			printf("%d ",j%2);
		}
		printf("\n");
	}
}//1t
