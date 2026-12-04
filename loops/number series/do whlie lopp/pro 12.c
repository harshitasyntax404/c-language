#include<stdio.h>
void main()
{
	
//12.Look at this series: 14, 28, 20, 40, 32, 64, ...  


	int i =14;
	int sum =1;
	int n;
	
	printf("enter n");
	scanf("%d",&n);//5
	
 	
	do
	{
		printf("%d %d ",i, i*2);//14,14*2=28
		i= i * 2 -8;// 28 -8= 20
		sum++;			
	}
	while(sum<=n);//1
}
	
