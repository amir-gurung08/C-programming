#include<stdio.h>


int factorial(int a);

int main()
{
    int num1, num;
    printf("Enter a number: ");
    scanf("%d",&num1);
    num = factorial(num1);
    return 0;
}

int factorial(int a)
{
    if (a == 0)
    {
        return 1;
    }
    else
    {
        return a * factorial(a-1);
    }
    
}