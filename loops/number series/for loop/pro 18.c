#include<stdio.h>
void main()
{
	
//18.Look at this series: 5.2, 4.8, 4.4, 4, ...    


	float i =5.2;
	int n ;
	printf("enterr n:");
	scanf("%d",&n);
	int sum= 1;
 	
	for(i; (sum<=n); i-=0.4)//1
	{
		printf("%.1f ",i);//2
		//2+2=4
		sum++;
		
			
	}
}
	
