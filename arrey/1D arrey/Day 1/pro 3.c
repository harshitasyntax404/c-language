#include<stdio.h>

int main()
{
	//3. WAP to find the average of the 1D array.
	
    int n, i;

    printf("Enter array size : ");
    scanf("%d", &n);

    int a[n] ;
	int sum=0,average;        

    for(i = 0; i < n; i++)
    {
        printf("Enter value : ");
        scanf("%d", &a[i]);
        sum = sum + a[i];
        average = sum /2;
    }

    printf("average = %d\n",average);
}
