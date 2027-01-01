#include<stdio.h>
	//wap to print of 1 to n using function using recusion..
	
void print(int n, int i)
{
	if(i<=n)
	{
		printf("%d ", i);
			i++;
		print(n,i);
	}
	
}
int main()
{
	print(20,1);
	return 0;
}
