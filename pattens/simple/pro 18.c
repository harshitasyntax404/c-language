#include<stdio.h>
void main()
{
	int i, j;

	
	for(j=5; j>=1; j--)//1<5
	{
		for(i=5; i>=j; i--)//1=1, 
		{
			if(i%2==0)
			{
				printf("1 ");
			}
			else
			{
				printf("0 ");
			}
			
		}
		printf("\n");
	}
}

