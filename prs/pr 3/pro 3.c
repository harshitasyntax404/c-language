#include<stdio.h>

void main()
{
	//        5
	//      4 5 4
	//    3 4 5 4 3
	//  2 3 4 5 4 3 2 
	//1 2 3 4 5 4 3 2 1
	
	int i, j , s;

	for(j=5; j>=1; j--)//1<5
	{
		for(s=j; s>1; s--)
		{
			printf("  ");	
		}
		for(i=j; i<=5; i++)//1=1, 
		{
			printf("%d ",i);
		}
			for(i=4; i>=j; i--)//1=1, 
		{
			printf("%d ",i);
		}
		printf("\n");
	}

}


