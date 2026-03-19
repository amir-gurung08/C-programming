// func with no parameters and no returns types

/*#include <stdio.h>

void add()
{
    int a, b, sum = 0;
    printf("Enter two number: \n");
    scanf("%d %d",&a, &b);
    sum = a + b;
    printf("Sum is %d", sum);
}

int main()
{
    add();
    return 0;
}*/

// func with parameters and no return types
/*#include <stdio.h>

void add(int a, int b);

int main()
{
    int num1, num2;
    printf("Enter two number: ");
    scanf("%d%d", &num1, &num2);
    add(num1, num2);
    return 0;
}

void add(int a, int b)
{
    int sum;
    sum = a + b;
    printf("Sum is %d", sum);
}*/



// #include<stdio.h>

// int main ()

// {
//     int ;

//     for(int i =1; i<=5; i++ );
//     {
//         for(i =)
//     }


//     return 0;


// }
// code t check number is prime or not

#include<stdio.h>

int prime(int a);

int main()
{
    int num1;
    printf("Enter a number: ");
    scanf("%d",&num1);

    prime(num1);
    return 0;
}

int prime(int a)
{
    int check,isprime=1;
    for (int i = 2; i * i <= a; i++)
    {
        if (a % i == 0)
        {
            isprime=0;
            break;
        }
        

    }

    if (isprime)
    {
        printf("%d is prime number",a);
    }
    else
    {
        printf("%d is composite number",a);
    }

    return 0;
}

