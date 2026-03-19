#include<stdio.h>

int func(int n)
{
    int i=1,num,sum;
    printf("Enter the value of n: ");
    scanf("%d",&n);
    num= n;

    if (i <=num)
    {
        printf("%d",n);
        return 0;
    }

    else
    {
        sum = i + sum;
        func(sum);
        i++;
    }
    return 0;
}
