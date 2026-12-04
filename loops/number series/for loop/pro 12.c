#include<stdio.h>
void main()
{
	
//12.Look at this series: 14, 28, 20, 40, 32, 64, ...  


	int i =14;
	int sum =1;
	int n;
	
	printf("enter n");
	scanf("%d",&n);//5
	
 	
	for(i; (sum<=n); i= i * 2 -8)//1
	{
		printf("%d %d ",i, i*2);//14,14*2=28
		// 28 -8= 20
		sum++;			
	}
}
	
