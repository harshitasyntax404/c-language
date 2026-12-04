#include<stdio.h>
void main()
{
	int i;
	int j =5;
	int n;
	printf("enter n:");
	scanf("%d",&n);
	
	do
	{
		printf("%d %d",i*i,j);
		j++;
		i++;
	}
	while(i<=n);
}
