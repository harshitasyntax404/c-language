#include<stdio.h>
void main()
{
	
//17.Look at this series: 2, 6, 18, 54, ..    


	int i =2;
	int n ;
	printf("enterr n:");
	scanf("%d",&n);
	int sum= 1;
 	
	do
	{
		printf("%d ",i);//2
		i= i*3;//2+2=4
		sum++;
		
			
	}
	while(sum<=n);
}
	
