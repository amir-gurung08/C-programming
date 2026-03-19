//code to add four int using function
/*#include<stdio.h>

int add(int a, int b, int c, int d);

int main()
{
    int num1, num2, num3, num4, result;

    printf("Enter Four numbers: ");
    scanf("%d %d %d %d",&num1,&num2,&num3,&num4);
    result = add(num1,num2,num3,num4);
    printf("The sum of %d %d %d %d is %d",num1, num2, num3, num4, result);

    return 0;
}

int add(int a, int b, int c, int d)
{
    return a + b + c + d;
}*/

// code to print greatest number using function

#include<stdio.h>

int greater(int a, int b);

int main()
{
    int num1, num2, result;

    printf("Enter two number: ");
    scanf("%d %d",&num1, &num2);

    result = greater(num1,num2);

    printf("%d is greater number");

    return 0;


}

int greater(int a, int b)
{
    if (a < b)
    {
        return b;
    }
    else
    {
        return a;
    }
    
}

