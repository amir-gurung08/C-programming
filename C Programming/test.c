// #include<stdio.h>

// int fun(int a, int b);

// int main()
// {
//     int avg;

//     avg = fun(1,10);
//     printf("%d",avg);
//     return 0;
// }

// int fun(int a, int b)
// {
//     int sum=0,count=0;
//    for (int i = a; i < b; i++)
//    {
//     if (i%2==0)
//     {
//         sum = sum+i;
//         count++;
//     }
    
//    }

//    return sum/count;
   
    
// }







// #include<stdio.h>

// int main()
// {
//     int m,n;

//     int arr[m][n],arra[m][n],sum[m][n];

//     for (int i = 0; i < m; i++)
//     {
//         for (int j = 0; j < n; j++)
//         {
//             printf("Enter the value in 1st matrix: ");
//             scanf("%d",&arr[i][j]);
//         }
        
//     }
//     for (int i = 0; i < m; i++)
//     {
//         for (int j = 0; j < n; j++)
//         {
//             printf("Enter the value in 2nd matrix: ");
//             scanf("%d",&arra[i][j]);
//             sum[i][j]= arr[i][j]+arra[i][j];
//         }
        
//     }


//     for (int i = 0; i < m; i++)
//     {
//         for (int j = 0; j < n; j++)
//         {
//             printf("%d\t",sum[i][j]);
//         }
//         printf("\n");
        
//     }
//     return 0;
// }



#include<stdio.h>

int main()
{
    int matrix[3][3];
    int choice;
    int sum = 0;

    // Input matrix
    printf("Enter elements of 3x3 matrix:\n");
    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }

    do
    {
        printf("\n---- MENU ----\n");
        printf("1. Print Matrix\n");
        printf("2. Sum of Diagonal Elements\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("\nMatrix is:\n");
                for(int i = 0; i < 3; i++)
                {
                    for(int j = 0; j < 3; j++)
                    {
                        printf("%d ", matrix[i][j]);
                    }
                    printf("\n");
                }
                break;

            case 2:
                sum = 0;  // reset sum
                for(int i = 0; i < 3; i++)
                {
                    sum += matrix[i][i];  // main diagonal
                }
                printf("Sum of diagonal elements = %d\n", sum);
                break;

            case 3:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while(choice != 3);

    return 0;
}
