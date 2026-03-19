// WAP to find 2001 in an array. Sequential search.

#include<stdio.h>

int main()

{
    int n, sum = 0,sea;
    
    printf("Enter a size of an array: ");
    scanf("%d", &n);
    int a[n];

    printf("Enter the value for an array:\n");
    for (int i = 0; i < n; i++)
    {
        printf("Index %d: ",i);
        scanf("%d",&a[i]);

    }

    printf("Now enter the value of array to search: ");
    scanf("%d",&sea);

    for (int i = 0; i < n; i++)
    {
        if (sea == a[i])
        {
            printf("The location of %d in array index is %d",sea,i);
        }
        
    }
    

    return 0;
}