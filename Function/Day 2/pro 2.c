#include<stdio.h>
	//wap to print of n to 1 using function using recusion..
	
void print(int n)
{
	if(1<=n)
	{
		printf("%d ", n);
		n--;
		print(n);
	}
	
}
int main()
{
	print(20);
	return 0;
}
