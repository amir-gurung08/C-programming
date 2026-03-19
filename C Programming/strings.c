//strcpy


#include<stdio.h>
#include<string.h>

int main()
{
    char name[30];
    char name2[30];

    printf("Enter any word: ");
    gets(name);
    printf("Enter any word: ");
    gets(name2);

    // strcpy(name2,name);

    // int len = strlen(name);

    strcmp(name,name2);

    printf("%d",name);

    return 0;
}