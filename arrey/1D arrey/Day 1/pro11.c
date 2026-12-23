#include<stdio.h>
void main()
{
	//wap to count Dupicate Elements.   
	
	
	int a[10]= {1,3,6,3,2,1,7,3,9,8,3};

	int i, j;
	
	
	for(i=0; i<10; i++)
	{
		for(j=i+1; j<10; j++)
		{
			if(a[i]==a[j] && a[i]!=NULL && a[j]!=NULL)
			a[j]= NULL;
			break;
		}
	}
	printf("count of Dupicate = %d",a[i]);

}
