#include<stdio.h>

void main()
{
	// 2. largest elements in 2D  array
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
	int k=a[0][0];
	
	for(i=0; i<n; i++)
	{
		for(j=0; j<n; j++)
		{
			if(a[i][j]>k)
			{
				k= a[i][j];
			}
		}
	}	
	
	printf("The largest elementsis %d:",k);

}
