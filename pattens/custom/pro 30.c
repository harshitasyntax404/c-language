#include<stdio.h>

void main()
{
	int i, j;
	
	for(i=1; i<=7; i++)//row
	{
		for(j=1; j<=7; j++)//col
		{
			if( (j==2 && i==2)||(j==3 && i==3)||(j==4 && i==2) ||(j==1 && i==1)||(j==5 && i==1)||(j==3 && i==4)||(j==3 && i==5)||(j==3 && i==6)||(j==3 && i==7))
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
