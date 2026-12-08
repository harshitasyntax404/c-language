#include<stdio.h>
void main()
{
	char i ;
	char j;
	
	for(j=0; j<=5; j++)
	{
		for(i=0; i<j; i++)
		{
			printf("%c ",'A'+j);
		
		}
		printf("\n");
	}
}
