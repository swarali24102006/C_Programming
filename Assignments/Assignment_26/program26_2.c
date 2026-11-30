#include<stdio.h>
#include<stdlib.h>

void Display(char ch)
{
    if(ch>='A' && ch<='Z')
    {
        printf("%c",ch-'A'+'a');
    }
    else if(ch>='a' && ch<='z')
    {
        printf("%c",ch-'a'+'A');
    }
    else
    {
        printf("%c",ch);
    }
}

int main()
{
    char cValue = '\0';

    printf("Enter Character : ");
    scanf("%c",&cValue);

    Display(cValue);
    

    return EXIT_SUCCESS;
}