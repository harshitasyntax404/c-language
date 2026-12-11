#include<stdio.h>
void main()
{
	int i, j,s, k;
	
	
	for(j=5; j>=1; j--)//1<5
	{
		for(i=1; i<=j; i++)//1=1, 
		{
			printf("%d ",i);
		}
		for(s=i; s<=5; s++)
		{
			printf("    ");
		}
		for(i=j; i>=1; i--)//1=1, 
		{
			printf("%d ",i);
		}
		printf("\n");
	}

}
