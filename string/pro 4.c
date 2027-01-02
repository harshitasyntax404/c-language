#include<stdio.h>
void main()
{
    //4.wap to check a string is Lowecase or not??..
    
    int i;
    int isLowecase = 0;
    char str[100];
    printf("Enter a string : ");
    scanf("%s",&str);

    for(i=0; str[i]!=NULL; i++)
    {
        if(str[i]>=97 && str[i]<=122)
        {
            isLowecase++;
        }

    }

    if(isLowecase==i)
    {
        printf("string is Lowecase !");
    }
    else
    {
        printf("string is  NOT Lowecase !");
    }
}
