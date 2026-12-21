#include<stdio.h>
void main()
{
	//wap to find min from array.   
	
	
	int a[10]= {1,24,45,57,2,7,86,546,56,78};
	int min = a[0];
	int i;
	
	for(i=0; i<10; i++)
	{
		if(min>a[i])
		{
			min =a[i];
		}
	}
	printf("min =%d",min);
	
}
