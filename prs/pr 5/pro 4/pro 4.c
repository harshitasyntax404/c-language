#include<stdio.h>

void main()
{
	// 4. sum of Elements in row & column of 2d array.
	int r;
	printf("Enter the array's size: ");
	scanf("%d",&r);
	
	int c;
	printf("Enter the array's size: ");
	scanf("%d",&c);
	
	int a[r][c];
	
	int i,j;
	
	for(i=0; i<r; i++)
	{
		for(j=0; j<c; j++)
		{
			printf("a[%d][%d]:",i,j);
			scanf("%d",&a[i][j]);
		}
	}
	printf("\n");
	
	for(i=0; i<r; i++)
	{
		for(j=0; j<c; j++)
		{
		
			
		}
		printf("\n");
	}	
	


}
