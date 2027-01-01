 // wap to perform all arithmatic operation using function.
#include<stdio.h>

void sum(int a, int b)
{
	printf("a + b = %d\n",a+b);
}
void sub(int a, int b)
{
	printf("a - b = %d\n",a-b);
}
void multi(int a, int b)
{
	printf("a X b = %d\n",a*b);
}
void div(int a, int b)
{
	printf("a / b = %d\n",a/b);
}

int main()
{
	sum(10,90);
	sub(10,90);
	multi(10,90);
	div(17,90);
	
}
