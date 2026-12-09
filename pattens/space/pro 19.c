#include<stdio.h>
void main()
{
	int i, j, k;
	
	
	for(j=1; j<=5; j++)//1<5
	{
		for(k=j; k<5; k++)
		{
			printf("  ");
		}
	
		for(i=j; i>=1; i--)//1=1, 
		{
			printf("%d ",i%2);
		}
		printf("\n");
	}
}//1t
