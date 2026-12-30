#include<stdio.h>

void main()
{
	//2. Frequency Counter..
	
	int i=0,j, n,length;
	char str[100];

	printf("Enter a string : ");
	scanf("%s",str);
	n = strlen(str);   

	printf("Frequency of each letter:\n");
	
	
    for (i = 0; i < n; i++)
	{
        length = 1;

        for (j = 0; j < i; j++) 
		{
            if (str[j] == str[i]) 
			{
                length = 0;
            }
        }

        if (length == 1) 
		{
            for (j = i + 1; j < n; j++) 
			{
                if (str[j] == str[i]) 
				{
                    length++;
                }
            }
            printf("%c => %d\n", str[i], length);
        }
    }
}
