#include<stdio.h>
void main()
{
	int i, j;
	
	//5
	//4 4
	//3 3 3 
	//2 2 2 2
	//1 1 1 1 1
	
	for(j=5; j>=1; j--)//1<5
	{
		for(i=1; i<=j; i++)//1=1, 
		{
			printf("%d ",j);
		}
		printf("\n");
	}
}
