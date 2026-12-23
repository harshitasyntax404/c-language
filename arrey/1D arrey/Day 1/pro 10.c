#include<stdio.h>
void main()
{
	//wap to search an element from an array.   
	
	int n;
	printf("enter size of Arrey :");
	scanf("%d ",&n);
	int a[n]
	int p;
	int i, j=0;
	
	printf("Enter an element to find from an array :");
	scanf("%d",&p);
	
	for(i=0; i<10; i++)
	{
		if(a[i]==p)
		{
			printf("Element is available on %d position :",i);
			j=1;
			break;	
		}
	}
	if(j==0)
	{
		printf("Element is unavailable.");
	}
	
}
