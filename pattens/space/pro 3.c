#include<stdio.h>
void main()
{
	int i, j, k;
	
	
	for(j=5; j>=1; j--)//1<5
	{
		for(k=j; k>1; k--)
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
