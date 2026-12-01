#include<stdio.h>

void main()
{
	// 4. wap tp print odd no . from n t0 1 using while loop.
	
	int n;
	printf("Enter n :");
	scanf("%d",&n);
	
	 
	
	while(n>=1)//10
	{
		if(n%2==1)//10%2=5
		{
			printf("%d  ",n);//5	
		}
		n--;
	}
	
	
}



