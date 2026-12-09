#include<stdio.h>
void main()
{
	char i, j;
	char k ='A';
	
	for(j='A'; j<='E'; j++)
	{
		for(i='E'; i>=j; i--)
		{
			printf("%c ",k);
			k++;
		}
		printf("\n");
	}
}
