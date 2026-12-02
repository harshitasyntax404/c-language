#include<stdio.h>

void main()
{
	// 6. wap tp print odd no . from 1 t0 n using while loop.
	
	int n;
	printf("Enter n :");
	scanf("%d",&n);
	
	 
	
	while(n>=1)//10
	{
		if(n%2==0)//10%2=5
		{
			printf("%d  ",n);//5	
		}
		n--;
	}
	
	
}



