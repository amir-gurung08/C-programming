// code to find greater among 3 number

#include<stdio.h>
//function decleration or prototype
int greater(int a, int b, int c);

int main()
{
    int num1, num2, num3, result;

    printf("Enter a number: ");
    scanf("%d %d %d",&num1, &num2, &num3);
//function call
    result = greater(num1,num2,num3);

    printf("The greatest number among %d, %d and %d is: %d",num1,num2,num3,result);

    return 0;
}

//function defination
int greater(int a, int b, int c)
{
    if (a>b && a>c)
    {
        return a;
    }
    else if (b>c && b>a)
    {
        return b;
    }
    else
    {
        return c;
    }
    
    
}