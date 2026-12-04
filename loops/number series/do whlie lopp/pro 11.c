#include<stdio.h>
void main()
{
	
//11.Look at this series: 1.5, 2.3, 3.1, 3.9, ... 


	float i=1.5;
 	int sum =1;
 	
 	int n;
	printf("enter n :");
	scanf("%d",&n);
 	
 	
	do
	{
		printf("%.1f ",i  );
		i+=0.8;

		sum++;			
	}
	while(sum<=n);
}
	
