#include<stdio.h>
void main()
{
	int i, j, k;
	for(j=1; j<=5; j++)
	{
		for(k=j; k<5; k++)
		{
			printf("  ");
		}
		for(i=1; i<=j; i++)
		{
			printf("%d ", i);
		}
		printf("\n");
	}
}
//1t
