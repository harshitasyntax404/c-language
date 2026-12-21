#include<stdio.h>
void main()
{
	//wap to search an element from an array.   
	
	
	int a[10]= {1,24,45,57,2,7,86,546,56,78};
	int n;
	int i, j=0;
	
	printf("Enter an element to find from an array :");
	scanf("%d",&n);
	
	for(i=0; i<10; i++)
	{
		if(a[i]==n)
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
