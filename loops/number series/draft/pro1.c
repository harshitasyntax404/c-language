#include<stdio.h>
void main()
{
	int i;
	int j =5;
	
	int n;
	printf("enter n:");
	scanf("%d",&n);
	
	for(i=1; i<=n; i++)
	{
		printf("%d %d",i*i,j);
		j++;
	}
	
}
