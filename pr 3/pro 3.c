	
#include<stdio.h>

void main()

 //Deigit Additon
{
	int num;
	int frist;
	int last;
	int sum;
	
	printf("Enter n: ");
	scanf("%d",&num);
	
	last = num%10;
	
	while(num>=10)
	{
		num = num / 10;
		
	}
	
	frist = num;
	sum = frist + last;
	printf("%d",sum);
}
