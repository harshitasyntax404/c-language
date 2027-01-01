#include<stdio.h>

//3.Wap to print multiplication table of n. 


void table(int n)
{
	int i;
	for(i=1; i<=10; i++)
	{
		printf("%d X %d = %d\n", n,i, n*i);
	}
}

int main()
{
	int n; 
	printf("Enter n:");
	scanf("%d",&n);
	
	table(n);
	return 0;
}

