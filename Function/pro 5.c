#include<stdio.h>

////5.Wap to print 1to n using fun...

void print(int n)
{
	int i;
	for(i=1; i<=n; i++)
	{
		printf("%d ",i);
	}
}
void main()
{
	int n;
	printf("Enter n:");
	scanf("%d",&n);
	
	print(n);
	

}
