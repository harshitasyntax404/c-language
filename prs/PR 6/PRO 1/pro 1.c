#include<stdio.h>
void main()
{
	//1. Palindrome checker..
	
	int i=0,j,length,isMathch=1;
	char str[100];

	printf("Enter a string : ");
	scanf("%s",str);

	while(str[i]!=NULL)
	{
		i++;
	}
	length = i; 
	char rev[length+1]; 

	for(i=length-1,j=0; j<length; i--,j++)
	{
		rev[j] = str[i];
	}
	rev[length] = NULL;

	printf("str = %s\n",str);
	printf("rev = %s\n",rev);

	for(i=0; i<length; i++)
	{
		if(str[i]!=rev[i])
		{
			isMathch = 0;
		}
	}

	if(isMathch==1)
	{
		printf("string is palindrom !");
	}
	else
	{
		printf("string is not palindrom !");
	}
}
