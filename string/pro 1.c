#include<stdio.h>
void main()
{
    //1.wap to check a string is numeric or not??..
    
    int i;
    int isNumeric = 0;
    char str[10];
    printf("Enter a string : ");
    scanf("%s",&str);

    for(i=0; i<10; i++)
    {
        if(str[i]>=48 && str[i]<=57)
        {
            isNumeric = 1;
        }

    }

    if(isNumeric==1)
    {
        printf("string is numeric !");
    }
    else
    {
        printf("string is not numeric !");
    }
}
