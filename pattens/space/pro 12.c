#include<stdio.h>
void main()
{
	int i, j,k;
	
	for(j=5; j>=1; j--)
	{
		for(k=j; k>1; k--)
		{
			printf("  ");
		}
		for(i=j; i<=5; i++)
		{
			printf("* ");
		}
		printf("\n");
	}
}//1t
