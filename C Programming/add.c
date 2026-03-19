// Wap to add numbers at even position of a array integer of size 50.

#include <stdio.h>

int main()

{
    int n=0, sum = 0;
    int a[n];

    printf("Enter a size of an array: ");
    scanf("%d", &n);
    // printf("%d",n);
    for (int i = 0; i < n; i++)
    {
        printf("Enter the value for array: ");
        scanf("%d", &a[i]);
    }

    for (int i = 0; i < n; i = i + 2)
    {
        sum = sum + a[i];
    }

    printf("The sum of even position numbers is: %d",sum);

    return 0;
}