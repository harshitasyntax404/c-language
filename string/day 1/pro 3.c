#include<stdio.h>
void main()
{
    //wap to check a string is uppercase or not??..
    
    int i;
    int isUppercase = 0;
    char str[10];
    printf("Enter a string : ");
    scanf("%s",&str);

    for(i=0; i<10; i++)
    {
        if(str[i]>=65 && str[i]<=90)
        {
            isUppercase = 1;
        }

    }

    if(isUppercase==1)
    {
        printf("string is uppercase !");
    }
    else
    {
        printf("string is  NOT uppercase !");
    }
}
