#include<stdio.h>
void main()
{
	//4. WAP to print the multiplication table of each array element.

	
	int r;
	printf("Enter Size of row :");
	scanf("%d",&r);
	
	int c;
	printf("Enter Size of col :");
	scanf("%d",&c);
	
	int a[r][c];
	int i,j,h ;

	
	for(i=0; i<=r; i++)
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


