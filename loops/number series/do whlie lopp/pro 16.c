#include<stdio.h>
void main()
{
	
//16.Look at this series: 80, 10, 70, 15, 60, ..    


	int i =80;
	int j =10;
	int n ;
	printf("enterr n:");
	scanf("%d",&n);
	int sum= 1;
 	
	do
	{
		printf("%d %d ",i,j);//2
		i-=10;
		j+=5;//2+2=4
		sum++;
		
			
	}
	while(sum<=n);
}
	
