#include<stdio.h>

void main()
{
	//Q.7 Write a Program to perform the addition operation of two 1D arrays & and store it in another array. Keep in mind that both array sizes must be the same.
	int n,m;
	
	printf("ENter n :");
	scanf("%d ",&n);
	printf("ENter m :");
	scanf("%d ",&m);
	
	int a[n];
	int b[m];
	int i;
	
	for(i=1; i<n; i++)
	{
		printf("Enter value : ");
        scanf("%d", &a[i]);
	}
	
}
