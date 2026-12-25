#include<stdio.h>

void main()
{
	// 4. sum of Elements in row & column of 2d array.
	int n;
	printf("Enter the array's size: ");
	scanf("%d",&n);
	
	printf("\n");
	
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
	
	printf("Enter row number :");
	scanf("%d",&Rnum);
	
	int Cnum;
	printf("Enter col number :");
 	scanf("%d",&Cnum);
	
	int Rsum=0, Csum=0;
	printf("\n");
	
	printf("Elements of row =");
	for(i=0; i<n; i++)
	{
		for(j=0; j<n; j++)
		{
			
			if(i==Rnum)
			{
			 	printf("%d ",a[i][j]);
				Rsum =Rsum +a[i][j];
				  
			} 
		}			
	}
	printf("\nThe sum of row =%d\n",Rsum);
	
	printf("\n");
	printf("Elements of col =");
	for(i=0; i<n; i++)
	{
		for(j=0; j<n; j++)
		{
			
			if(j==Cnum)
			{
			 	printf("%d ",a[i][j]);
				Csum =Csum +a[i][j];
				  
			} 
		}			
	}
	printf("\nThe sum of row =%d\n",Csum);


}
