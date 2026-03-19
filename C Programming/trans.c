//WAP to transpose a matrix

#include<stdio.h>
int main()
{
    int arr[2][3];

    printf("Enter the value in matrix: \n");
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }

    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%d\t",arr[i][j]);
        }
        printf("\n");
    }


    printf("The transpose of above matrix is :\n");


    // for (int i = 0; i < 3; i++)
    // {
    //     for (int j = 0; j < 2; j++)
    //     {
    //         scanf("%d\t",&arr[i][j]);
    //     }
    //     // printf("\n");
    //}
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            printf("%d\t",arr[j][i]);
        }
        printf("\n");
    }
    
    

    return 0;
}