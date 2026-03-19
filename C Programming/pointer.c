// Write a program display memory location reserverd by variables
/*
#include<stdio.h>

int main()
{
    int a = 10, b = 20;
    float c = 10.4;
    char d = 'm';
    int *e,*f;
    float *g;
    char *h;
    printf("The address of %d and %d is %u and %u\n",a,b,&a , &b);
    printf("The address of %f is %u \n",c,&c);
    printf("The address of %c is %p\n\n",d,&d);
    e = &a;
    f = &b;
    g = &c;
    h = &d;

    printf("The value of e = %d\n",*e);
    printf("The value of f = %d\n",*f);
    printf("The value of g = %f\n",*g);
    printf("The value of h = %c\n",*h);
    
    return 0;
}*/



/* 
Bad pointer = pointer which has no value assigned
null pointer = pointer which has no value*/

/*
#include<stdio.h>

void swap(int a, int b);


int main()
{
    int x = 10, y = 20;
    swap(x,y);
}

void swap(int a, int b)
{
    int temp = a;
    a = b;
    b = temp;
    printf("Value of x and y is %d and %d",a,b);
    }*/
/*
#include<stdio.h>

void swap(int *a, int *b);


int main()
{
    int x = 10, y = 20;
    swap(&x,&y);
    printf("Value of x and y is %d and %d",x,y);
}

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}*/


