#include<stdio.h>
void main()
{
	
//15.Look at this series: 544, 509, 474, 439,    


	int i =544;
	int n ;
	printf("enterr n:");
	scanf("%d",&n);
	int sum= 1;
 	do
	 {	
		printf("%d ",i);//2
		i-=35;//2+2=4
		sum++;
		
			
	}
	while(sum<=n);
}
	
