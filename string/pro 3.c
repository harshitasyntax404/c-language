#include<stdio.h>
void main()
{
    //3.wap to check a string is uppercase or not??..
    
    int i;
    int isUppercase = 0;
    char str[100];
    printf("Enter a string : ");
    scanf("%s",&str);

    for(i=0; str[i]!=NULL; i++)
    {
        if(str[i]>=65 && str[i]<=90)
        {
            isUppercase++;
        }

    }

    if(isUppercase==i)
    {
        printf("string is uppercase !");
    }
    else
    {
        printf("string is  NOT uppercase !");
    }
}
