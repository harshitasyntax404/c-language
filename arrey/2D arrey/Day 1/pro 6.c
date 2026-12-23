#include<stdio.h>
void main()
{
//6. Write a program in C to copy the elements of one array into another array.
	 
	 

	
	int r;
	printf("Enter Size of row :");
	scanf("%d",&r);
	
	int c;
	printf("Enter Size of col :");
	scanf("%d",&c);
	
	int a[r][c];
	int b[r][c];
	int i,j,h ;

	
	for(i=0; i<r; i++)
	{
		for(j=0; j<c; j++)
		{
			printf("Enter value :");
			scanf("%d",&a[i][j]);
		}
		
	printf("\n");		
	}
	for(i=0; i<r; i++)
	{
		for(j=0; j<c; j++)
		{
			b[i][j] = a[i][j];
		}
	}
	for(i=0; i<r; i++)
	{
			for(j=0; j<c; j++)
			{
				printf("%d",b[i][j]);
			}
			printf("\n");
	}

}


