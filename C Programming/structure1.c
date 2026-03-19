#include<stdio.h>

struct employee
{
    int id;
    char name[30];
    int salary;
};
int main()
{
    int n,avg_sal=0,total_sal=0;

    printf("Enter the number of Employee: \n");
    scanf("%d",&n);
    // int a[n];

    struct employee s[n];
    
    
    printf("\n<----Enter Employee Details ---->\n");
    for (int i = 0; i < n; i++)
    {
        printf("Enter name: ");
        scanf("%s",s[i].name);

        printf("Enter Id: ");
        scanf("%d",&s[i].id);

        printf("Enter Salary: ");
        scanf("%d\n",&s[i].salary);
    }

    for (int i = 0; i < n; i++)
    {
        total_sal = total_sal+s[i].salary;
    }

    avg_sal = total_sal/n;

    printf("<----Employee Details---->\n");
    for (int i = 0; i < n; i++)
    {
        // printf("<---Employee %d--->",i);
        printf("Name : \n",s[i].name);
        printf("Id : \n",s[i].id);
        printf("Salary : \n",s[i].salary);
    }


    printf("The Average Salary is %d",avg_sal);


    return 0;   
}