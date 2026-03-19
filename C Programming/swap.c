#include<stdio.h>

int swap(int a, int b);

int main()
{
    int num1, num2;
    printf("Enter two number: ");
    scanf("%d %d", &num1, &num2);

    swap(num1,num2);


    return 0;
}

int swap(int a, int b)
{
    // int c = a ;
    // a = b ;
    // b = c ;
    // printf("%d %d",a, b);

    a = a + b;
    b = a - b;
    a = a - b;

    printf("%d %d",a, b);

    return 0;

}