#include<stdio.h>
#include<stdlib.h>

void strtogglex(char *str)
{
    char* t = str;

    while(*str!='\0')
    {
        if(*str>='0' && *str<='9')
        {
            *t = *str;
            *t++;
        }
        str++;
    }

    while(*t!='\0')
    {
        *t ='\0';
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