#include<stdio.h>
void main()
{
    //6.wap to revers a string??..
    
    int i;
    
    int isCheck;
    char str[100];
    printf("Enter a string : ");
    scanf("%s",&str);


    while(str[i]!=NULL)
    {
		i++;
    }
    
    for(i=i-1; i>=0; i--)
    {
    	printf("%c", str[i]);
	}

//    if(isCheck==i)
//    {
//        printf("string is titlecase !");
//    }
//    else
//    {
//        printf("string is  NOT titlecase !");
//    }
}
