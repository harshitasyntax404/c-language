#include<stdio.h>

int main()
{
	//4. WAP to print the multiplication table of each array element..
	
    int n, i, j;

    printf("Enter array size : ");
    scanf("%d", &n);

    int a[n] ;
	int sum=0, average;        

    for(i = 0; i < n; i++)
    {
        printf("Enter value : ");
        scanf("%d", &a[i]);
       
    }
   	for(i=0; i<n; i++)
	{
		printf("\n\n");
		for(j=1; j<=10; j++)
    	{
    	printf("%d * %d = %d\n", a[i] , j , a[i] * j);
		}
	}

   
}
