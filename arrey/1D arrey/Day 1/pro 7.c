
#include<stdio.h>

void main()
{
	//7 Write a Program to perform the addition operation of two 1D arrays & and store it in another array. Keep in mind that both array sizes must be the same.

    int n, i;
    printf("Enter array size : ");
    scanf("%d", &n);
    
    int a[n];
    int b[n];
    int c[n];
    
    for(i=0; i < n; i++)
    {
        printf("Enter value:");
        scanf("%d",&a[i]);
    }
    printf("\n");
 	for(i=0; i < n; i++)
    {
        printf("Enter value:");
        scanf("%d",&b[i]);  
    }
    
    for(i=0; i<n; i++)
    {
    	c[i]= b[i] +a[i];
	}
	for(i=0; i<n; i++)
	{
		printf("%d ",c[i]);
	}
	
}
