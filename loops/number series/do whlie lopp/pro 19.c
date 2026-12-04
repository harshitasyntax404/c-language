#include<stdio.h>
void main()
{
	
//19.Look at this series: 8, 6, 9, 23, 87 , ....    


	int i =8;
	int n ;
	printf("enterr n:");
	scanf("%d",&n);
	int sum= 1;
 	
	while(sum<=n)//1
	{
		printf("%d ",i);//2
		i = i * sum - (sum+1);//2+2=4
		sum++;
		
			
	}
}
	
