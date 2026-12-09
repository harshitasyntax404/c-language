#include<stdio.h>
void main()
{
	char i, j;
	int k;
	
	for(j='E'; j>='A'; j--)//1<5
	{
		for(k=j; k<'E'; k++)
		{
			printf("  ");
		}
		for(i='A'; i<=j; i++)//1=1, 
		{
			printf("%c ",i);
		}
		printf("\n");
	}
}//1t
