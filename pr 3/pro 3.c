	
#include<stdio.h>

void main()

 //Deigit Additon
{
	int num;
	printf("Enter num: ");
	scanf("%d",&num);
	
	int last = num%10;
	
	while(num>9)
	{
		num = num / 10;	
	}
	
	frist = num;
	sum = frist + last;
	printf("%d",sum);
}
