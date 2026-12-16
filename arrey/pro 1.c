#include<stdio.h>

void main()
{
	//1.WAP to get & print 1D array of N elements.
	
	int n;
	printf("Enter arrey number :");
	scanf("%d ",&n);
	
	int a[n];
	int i;
	
	for(i=0; i<n; i++)
	{
		printf("%d ",i);	
	}
	for(i=0; i<n; i++)
	{
		printf("%d ",a[i]);
	}
}
