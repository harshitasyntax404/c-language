#include<stdio.h>
void main()
{
	int i, j, k;
	
	
	for(i=5; i>=1; i--)//1<5
	{
		for(k=i; k<5; k++)
		{
			printf("  ");
		}
		for(j=1; j<=i; j++)//1=1, 
		{
			printf("%d ",i%2);
		}
		printf("\n");
	}
}//1t
