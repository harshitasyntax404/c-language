#include<stdio.h>
void main()
{
	//2. WAP to find the sum of a 1D array.
	
	int r;
	printf("Enter Size of row :");
	scanf("%d",&r);
	
	int c;
	printf("Enter Size of col :");
	scanf("%d",&c);
	
	int a[r][c];
	int i,j ,sum=0;
	
	for(i=0; i<=r; i++)
	{
		for(j=0; j<c; j++)
		{
			printf("Enter value a[%d][%d]:",i, j);
			scanf("%d",&a[i][j]);
			sum= sum+ a[i][j];
		}
		
	printf("\n");		
	}

	for(i=0; i<r; i++)
	{
			for(j=0; j<c; j++)
			{
				printf("%d ",a[i][j]);
			}
			printf("\n");
		
	}
	printf("sum = %d\n",sum);

}


