
#include<stdio.h>
void main()
{
	//10. wap to print thr multiplitication table of n using whlie loop. 

    int n, i = 1;

    printf("Enter n: ");
    scanf("%d", &n);

    while (i <= 10) {
        printf("%d x %d = %d\n", n, i, n * i);
        i++;
    }


}
