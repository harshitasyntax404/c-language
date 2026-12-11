#include<stdio.h>

void main()
{
	//p
	
	int i, j ;

	for(i=1; i<=7; i++)
	{
		for(j=1; j<=5; j++)
		{
			if(i==1||j==1||i==4||(j==5 && (i==2||i==3)))
			{
				printf("* ");
			}
			else
			{
				printf("  ");
			}
		}
		printf("\n");
	}
}


