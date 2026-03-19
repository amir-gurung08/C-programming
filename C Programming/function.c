#include<stdio.h>
//function decleration
int add(int a, int b);

int  main()
{
    int num1 , num2, result;

    printf("Enter two number: ");
    scanf("%d %d", &num1, &num2);
// function call
    result = add(num1,num2);
    printf("The addition of %d and %d is %d",num1,num2,result);

    return 0;
}

//funtion defination
int add(int a,int b)
{
    return a + b;
}