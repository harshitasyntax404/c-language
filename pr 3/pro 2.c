#include<stdio.h>
void main()
{
	//digit counder
	
	int n;
	int sum =0;
	printf("Enter n :");
	scanf("%d",&n);
	
	while(n!=0)
	{
		sum++;
		n=n/10;
	}
	printf("%d", sum);
}
// develop a progra, to count the total number of digits in number
