#include<stdio.h>
	//wap to find sub  of n to 1 using function using recusion..
	
int findSub(int n)
{
	if(1<=n)
	{
		return n - findSub(n-1);	
	}
		
}
int main()
{
	int sub = findSub(8648);
	printf("%d",sub);
	return 0;
}
