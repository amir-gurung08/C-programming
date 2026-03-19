//code to find area of a circle
#define _USE_MATH_DEFINES
#include<stdio.h>
#include<math.h>

float Areaofcircle(float radius);

int main()
{
    float num1 , result;
    printf("Enter the radius of cicle: ");
    scanf("%f",&num1);
    result = Areaofcircle(num1);

    printf("The area of circle is: %f",&result);
    return 0;

}

float Areaofcircle(float radius)
{
    float a = M_PI * radius * radius;
    return a;

}