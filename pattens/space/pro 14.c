#include<stdio.h>
void main()
{
	char i, j;
	int k;
	
	for(j='A'; j<='E'; j++)
	{
		for(k=j; k<'E'; k++)
		{
			printf("  ");
		}
		for(i='A'; i<=j; i++)
		{
			printf("%c ", i);
		}
		printf("\n");
	}
}
