#include<stdio.h>

void main()
{
	int i, j;
	
	for(i=1; i<=7; i++)//row
	{
		for(j=1; j<=5; j++)//col
		{
			if(j==1 || i==4 || i==1 || i==7 )
			{
				printf("* ");
			}
			else
			{
				printf("  ");
			}
		}
		printf(" \n");
	}
}
