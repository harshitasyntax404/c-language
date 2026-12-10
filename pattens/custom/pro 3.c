#include<stdio.h>
void main()
{
	int i, j,s, k;
	
	for(j=1; j<=5; j++)
	{
		for(i=1; i<=j; i++)
		{
			printf("%d ", i);
		}
		for(s=j; s<5; s++)
		{
			printf("    ");
		}
		printf("\n");
		for(k=j; k>=1; k--)//1=1, 
		{
			printf("%d ",k);
		}
		printf("\n");
		
	}

}

