#include<stdio.h>

void main()
{
	int i, j;
	
	for(i=1; i<=7; i++)//row
	{
		for(j=1; j<=5; j++)//col
		{
			if(j==1 || j==5 || (j==2 && i==6) || (j==4 && i==6) || (j==3 && i==5))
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
