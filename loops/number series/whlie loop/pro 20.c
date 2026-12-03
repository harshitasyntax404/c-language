#include<stdio.h>
void main()
{
	int i;
	int j =5;
	int n;
	printf("enter n:");
	scanf("%d",&n);
	
	while(i<=n)
	{
		printf("%d %d",i*i,j);
		j++;
		i++;
	}
	
}
