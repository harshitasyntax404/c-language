#include<stdio.h>

int main()
{
	//2. WAP to find the sum of a 1D array.
    int n, i;

    printf("Enter array size : ");
    scanf("%d", &n);

    int a[n] ;
	int sum=0;        

    for(i = 0; i < n; i++)
    {
        printf("Enter value : ");
        scanf("%d", &a[i]);
        sum = sum + a[i];
    }

    printf("sum = %d\n",sum);
}
