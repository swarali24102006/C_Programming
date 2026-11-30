#include<stdio.h>
#include<stdlib.h>

void strwrx(char *str)
{
    while(*str!='\0')
    {
        if(*str>='A' && *str<='Z')
        {
            *str = *str-'A'+'a';
        }
        str++;
    }
}

int main()
{   
    char arr[20];

    printf("Enter String : ");
    scanf("%[^'\n']s",arr);

    strwrx(arr);

    printf("Modified String : %s",arr);

    return EXIT_SUCCESS;
}