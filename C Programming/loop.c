// code to print every inreasing character of university using loop

#include<stdio.h>

int main()
{
    char name[50];

    printf("Enter a name: ");
    scanf("%s",name);

    for(int i =0; name[i] != '\0' ; i++)
    {
        for(int j=0; j<=i; j++)
        {
            printf("%c",name[j]);
        }
        printf("\n");
    }
        return 0;
}









/*
/Ai lists/

grok

perpexility

claude

deepseek

gemini

quill bot || humanize ai



*/