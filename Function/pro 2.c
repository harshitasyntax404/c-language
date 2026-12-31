#include<stdio.h>

//2.Wap to find if a given number is divesible by 3 & 5 
//  both or not using  ushing UDF..

void divesible(int n)
{
	if(n%3==0 && n%5==0)
	{
		printf("%d is divisible by both 3 and 5\n",n);
	}
	else
	{
		printf("%d is not divisible by both 3 and 5\n",n);
	}
}

void main()
{
	int Num;
	
	printf("Enter Num:");
	scanf("%d",&Num);
	
	divesible(Num);
	return 0;
	
}

