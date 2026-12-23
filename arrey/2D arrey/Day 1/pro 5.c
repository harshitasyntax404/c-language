#include<stdio.h>
void main()
{
	//5. Write a program in C to read n number of values in an array and display them in reverse order.
	 
	 

	
	int r;
	printf("Enter Size of row :");
	scanf("%d",&r);
	
	int c;
	printf("Enter Size of col :");
	scanf("%d",&c);
	
	int a[r][c];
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
				printf("\n\n");
				for(h=1; h<=10; h++)
    			{
    			printf("%d * %d = %d\n", a[i][j] , h , a[i][j] * h);
				}
			}
			printf("\n");
	}

}


