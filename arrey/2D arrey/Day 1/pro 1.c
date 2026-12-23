#include<stdio.h>
void main()
{
	//1.WAP to get & print 2D array of N elements.
	
	int r;
	printf("Enter Size of row :");
	scanf("%d",&r);
	
	int c;
	printf("Enter Size of col :");
	scanf("%d",&c);
	
	int a[r][c];
	int i,j;
	
	for(i=0; i<=r; i++)
	{
		for(j=0; j<c; j++)
		{
			printf("Enter value a[%d][%d]:",i, j);
			scanf("%d",&a[i][j]);
		}
	printf("\n");		
	}

	for(i=0; i<r; i++)
		{
			for(j=0; j<c; j++)
			{
				printf("%d",a[i][j]);
			}
			printf("\n ");
		}
}
