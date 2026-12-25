#include<stdio.h>

void main()
{
	// 4. sum of Elements in row & column of 2d array.
	int n;
	printf("Enter the array's size: ");
	scanf("%d",&n);
	

	
	int a[n][n];
	
	int i,j;
	
	for(i=0; i<n; i++)
	{
		for(j=0; j<n; j++)
		{
			printf("a[%d][%d]:",i,j);
			scanf("%d",&a[i][j]);
		}
	}
	printf("\n");
	
	for(i=0; i<n; i++)
	{
		for(j=0; j<n; j++)
		{
		 	printf("%d ",a[i][j]);		
		}
		printf("\n");
	}
	int Rnum;
	int sum=0;	
	printf("Enter row number :");
	scanf("%d",&Rnum);
	
	if(i==Rnum)
	{
		printf("Elements of row :",Rnum);
		sum= sum +Rnum;
	}


}
