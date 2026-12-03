#include<stdio.h>
void main()
{
	// ** Fibbonachie Series
	int n=9;
	int i;
	int first = 0;
	int second =1;
	int sum = first + second;
	
	printf("%d ",first);
	printf("%d ",second);
	
	for(i=1; i<=n; i++)
	{
		printf("%d ",sum);
		first = second;
		second = sum;
		sum = first + second;
	}
	
}
