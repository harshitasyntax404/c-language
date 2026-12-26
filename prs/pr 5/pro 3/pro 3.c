#include<stdio.h>

void main()
{
	// 3. Transpose of  2D  array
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
			scanf("%d",&a[j][i]);
		}
	}
	printf("\n");
	
	for(i=0; i<c; i++)
	{
		for(j=0; j<r; j++)
		{
			printf("%d ",a[i][j]);
		
		}
		printf("\n");
	}	
	


}
