// code having three function to find sum,diffrence,product

#include<stdio.h>

int add(int a, int b);
int sub(int a, int b);
int pro(int a, int b);

int main()
{
    int num1, num2, result, result1, result2;

    printf("Enter two number: ");
    scanf("%d %d", &num1,&num2);

    result = add(num1,num2);
    result1 = sub(num1,num2);
    result2 = pro(num1,num2);

    printf("The Sum of %d and %d is: %d\n",num1,num2,result);
    printf("The Diffrence of %d and %d is: %d\n",num1,num2,result1);
    printf("The Product of %d and %d is: %d\n",num1,num2,result2);

    return 0;
}

int add(int a, int b)
{
    return a + b;
}
int sub(int a, int b)
{
    return a - b;
}
int pro(int a, int b)
{
    return a * b;
}