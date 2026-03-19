//WAP to add matrix

#include<stdio.h>

int main()

{
    int arr[3][3],arra[3][3],sum[3][3];

    printf("Enter the element in array1: \n");
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            scanf("%d",&arr[i][j]);
        }
        
    }

    printf("Enter the element in array2: \n");
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            scanf("%d",&arra[i][j]);
            sum[i][j]=arr[i][j]+arra[i][j];
        }
        
    }

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%d\t",sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}