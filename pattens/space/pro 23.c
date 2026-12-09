#include<stdio.h>
void main()
{
	int i, j,k;
	
	
	for(j=1; j<=5; j++)//1<5
	{
		
		for(k=5; k>j; k--)
		{
			printf("  ");
		}
		for(i=j; i<=5; i++)//1=1, 
		{
			printf("%d ",i);
		}
		printf("\n");
	}
}//1t

