#include<stdio.h>
	//wap to find sum  of n to 1 using function using recusion..
	
int findSum(int n)
{
	if(1<=n)
	{
		return n + findSum(n-1);
		
	}
	
}
int main()
{
	int sum = findSum(20);
	printf("%d",sum);
	return 0;
}
