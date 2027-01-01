#include<stdio.h>

//2.Wap to find if a given number is divesible by 3 & 5 
//  both or not using  ushing UDF..

int divesible(int n)
{
	if(n%3==0 && n%5==0)
	{
		printf("%d is divisible by both 3 and 5\n",n);
	}
	else if(n%3==0)
	{
		printf("%d is divisible by 3\n",n);
	}
	else if(n%5==0)
	{
		printf("%d is divisible by 5\n",n);
	}
	else
	{
		printf("%d is not divisible by both 3 and 5\n",n);
	}
}

void main()
{
	
	divesible(14);
	return 0;
	
}

