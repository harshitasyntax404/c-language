#include<stdio.h>
void main()
{
	//3. digit addition.
	
	int num , digit , l ;
	printf("Enter num :");
	scanf("%d", &num);//384
	int i = 0;
	int sum = 0;
	int last =0;
	int seco =0;
	
	while(num>0)//384>0
	{
		int id =num%10;//4
		sum = sum + id;//0+4
		num = num/10;//38
		i =num%10;//38=8
		seco = seco + i;//0+8
		l = num/10;//3
		last = last + l;//0+3
		
		
		digit = sum+last;//4+3	
		num--;
	}
	printf("%d ",digit);
}
