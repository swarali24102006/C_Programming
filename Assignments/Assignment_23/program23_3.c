#include<stdio.h>
#include<stdlib.h>

void strtogglex(char *str)
{
    while(*str!='\0')
    {
        if(*str>='A' && *str<='Z')
        {
            *str = *str-'A'+'a';
        }
        else if(*str>='a' && *str<='z')
        {
            *str = *str -'a'+'A';
        }
        str++;
    }
}

int main()
{   
    char arr[20];

    printf("Enter String : ");
    scanf("%[^'\n']s",arr);

    strtogglex(arr);

    printf("Modified String : %s",arr);

    return EXIT_SUCCESS;
}