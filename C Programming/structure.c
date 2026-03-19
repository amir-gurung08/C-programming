// #include<stdio.h>

// int main()
// {
//     int arr[3];
//     struct student
//     {
//         char name[30];
//         int roll;
//         int marks;
//         char remarks[30];
//     };

//     struct student s1, s2;

//     printf("Enter name: ");
//     scanf("%s",s1.name);

//     printf("Enter roll: ");
//     scanf("%d",&s1.roll);

//     printf("Enter marks: ");
//     scanf("%d",&s1.marks);

//     printf("Enter name: ");
//     scanf("%s",s2.name);

//     printf("Enter roll: ");
//     scanf("%d",&s2.roll);

//     printf("Enter marks: ");
//     scanf("%d",&s2.marks);
    
//     printf("The name,roll and marks of First the student is %s %d %d ", s1.name,s1.roll,s1.marks);
//     printf("The name,roll and marks of Second the student is %s %d %d ", s2.name,s2.roll,s2.marks);
// }


#include<stdio.h>

int main()
{
    int n;
    struct student
    {
        char name[30];
        int roll;
    };

    struct student s[n];

    printf("Enter how many students: ");
    scanf("%d",&n);

    for (int i = 0; i < n; i++)
    {
        printf("Enter Name: ");
        scanf("%s",s[i].name);

        printf("Enter Roll: ");
        scanf("%d",&s[i].roll);
    }

    for (int i = 0; i < n; i++)
    {
        printf("The roll number of %s is %d\n",s[i].name,s[i].roll);
    }
    
    
    return 0;
    
}