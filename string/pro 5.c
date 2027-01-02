#include<stdio.h>
void main()
{
    //5.wap to check a string is titlecse or not??..
    
    int i;
    
    int isCheck;
    char str[100];
    printf("Enter a string : ");
    scanf("%s",&str);

	if(str[0]>=65 && str[0]>=90)
	{
		isCheck++;
	}

    for(i=0; str[i]!=NULL; i++)
    {
        if(str[i]>=97 && str[i]<=122)
        {
            isCheck++;
        }

    }

    if(isCheck==i)
    {
        printf("string is titlecase !");
    }
    else
    {
        printf("string is  NOT titlecase !");
    }
}
