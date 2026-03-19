// //array

// #include<stdio.h>

// int main()
// {
//     int a[5];
//     for (int i = 0; i < 5; i++)
//     {
//         printf("Enter a number: ");
//         scanf("%d",&a[i]);
//     }
//     for (int i = 0; i < 5; i++)
//     {
//         printf("%d",a[i]);
//     }
    

//     return 0;
    
// }


//write a program in c that reads a marks of a students in 5 subjects, print them and calculate the percentage


/*#include<stdio.h>

int main ()
{
    int a[5] ,per=0,sum=0,sub=0;

    printf("How many subject marks you want to enter: ");
    scanf("%d",&sub);

    for (int i = 0; i < sub; i++)
    {
        printf("Enter marks of subject : ");
        scanf("%d",&a[i]);
    }

    for (int i = 0; i < sub; i++)
    {
        sum = sum + a[i];
    }

    per = sum/5;

    printf("Total percentage of subject is %d",per);
    
    
    return 0;
}*/


// wap to print largest and smallest number using array


#include<stdio.h>
int main()
{
    int n, con=0,smallest=0;
    printf("Enter array size: ");
    scanf("%d",&n);
    int a[n];

    for (int i = 0; i < n; i++)
    {
        printf("Enter the value in array: ");
        scanf("%d",&a[i]);
    }
    
    for (int i = 0; i < n; i++)
    {
        printf("%d\t",a[i]);
    }
    smallest = a[0];
    for (int i = 1; i < n; i++)
    {
        if (smallest>a[i])
        {
            smallest = a[i];
        }
    }

    printf("\nSmallest number is %d\n",smallest);


    for (int i = 1; i < n; i++)
    {
        if (smallest<a[i])
        {
            smallest = a[i];
        }
        
    }

    printf("Largest number is %d",smallest);
    
    
    

    return 0;
    
    
}