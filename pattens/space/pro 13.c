#include<stdio.h>
void main()
{
	char i, j;
	int k;
	
	for(j='A'; j<='E'; j++)//1<5
	{
		for(k=j; k<'E'; k++)
		{
			printf("  ");
		}
		for(i=j; i>='A'; i--)//1=1, 
		{
			printf("%c ",i);
		}
		printf("\n");
	}
}//1t

//a
//b a
//c b a
//d c b a
//e d c b a
