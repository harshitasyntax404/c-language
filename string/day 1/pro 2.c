#include<stdio.h>
void main()
{
    //wap to check a string contain special char or not??..
    
    int i;
    int isNumeric = 0;
    char str[10];
    printf("Enter a string : ");
    scanf("%s",&str);

    for(i=0; i<10; i++)
    {
        if(str[i]>=128 && str[i]<=255)
        {
            isNumeric = 1;
        }

    }

    if(isNumeric==1)
    {
        printf("string is special char !");
    }
    else
    {
        printf("string is not special char !");
    }
}
