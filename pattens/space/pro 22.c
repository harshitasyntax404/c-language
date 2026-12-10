
#include<stdio.h>
void main()
{
	int i, j, k;

	
	for(j=5; j>=1; j--)//1<5
	{
		for(k=j; k<5; k++)
		{
			printf("  ");
		}
		for(i=1; i<=j; i++)//1=1, 
		{
			if(i%2==0)
			{
				printf("| ");
			}
			else
			{
				printf("- ");
			}
		}
		printf("\n");
	}
}//1t
