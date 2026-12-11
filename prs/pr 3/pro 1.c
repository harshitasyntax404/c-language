#include<stdio.h>

void main()
{
	//41
	//41 42
	//41 42 43
	//41 42 43 44
	//41 42 43 44 45
	
	int  j ,i;
	
	for(i=1; i<=5; i++)
	{
		for(j=1; j<=i; j++)
		{
			printf("%d ",j);
		}
		printf("\n");
	}
}
