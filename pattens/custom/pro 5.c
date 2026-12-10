#include <stdio.h>

void main()
{
    int i, j, k, s;

    for (j = 5; j >= 1; j--)
    {
        for (i = 1; i <= j; i++)
        {
        	printf("%d ", i);
		}
        for (s = j; s < 5; s++)    
        {
           printf("    "); 	
    	}          
        for (k = j; k >= 1; k--)
        {
        	printf("%d ", k);
		}    
        printf("\n");
    }
    for(j=1; j<=5; j++)
	{
		for(i=1; i<=j; i++)
		{
			printf("%d ", i);
		}
		for(s=j; s<5; s++)
		{
			printf("    ");
		}
		
		for(k=j; k>=1; k--)//1=1, 
		{
			printf("%d ",k);
		}
		printf("\n");
		
	}
  
}
