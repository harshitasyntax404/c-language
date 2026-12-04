#include<stdio.h>
void main()
{
	
//19.Look at this series: 8, 6, 9, 23, 87 , ....    


	int i =8;
	int n ;
	printf("enterr n:");
	scanf("%d",&n);
	int sum= 1;
 	
	for(i; (sum<=n); i = i * sum - (sum+1))//1
	{
		printf("%d ",i);//2
		//2+2=4
		sum++;
		
			
	}
}
	
