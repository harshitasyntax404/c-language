#include<stdio.h>

void main()
{
	//6. Write a program in C to copy the elements of one array into another array.

    int n, i;
    printf("Enter array size : ");
    scanf("%d", &n);
    
    int a[n];
    int b[n];
    
    for(i=0; i < n; i++)
    {
        printf("Enter value:");
        scanf("%d",&a[i]);
    }
    printf("\n");
 
    for(i=0; i<n; i++)
    {
    	b[i] =a[i];
	}
	for(i=0; i < n; i++)
    {
        printf("%d",b[i]);
        
    }
}
