//WAP a program in c to initialize 2d and display it 2x3


#include<stdio.h>

int main()
{
    int arr[2][3];

    printf("Enter the elements in array: \n");
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%d %d: ",i,j);
            scanf("%d",&arr[i][j]);
        }
        
    }
    // int arr[2][3] = {{1,2,3},{2,3,4}};

    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%d\t",arr[i][j]);
        }
        printf("\n");
    }
    
    return 0;

}