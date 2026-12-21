#include<stdio.h>
void main()
{
	//wap to find max from array.   
	
	
	int a[10]= {1,24,45,57,2,7,86,546,56,78};
	int max = a[0];
	int i;
	
	for(i=0; i<10; i++)
	{
		if(max<a[i])
		{
			max =a[i];
		}
	}
	printf("max =%d",max);
	
}
