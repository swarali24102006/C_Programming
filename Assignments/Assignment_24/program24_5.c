#include<stdio.h>
#include<stdlib.h>

void StrRevX(char* str)
{
    char* start = NULL;
    char* end = NULL;
    char temp = '\0';

    start = str;

    while(*str!= '\0')
    {
        str++;
    }

    str--;
    end = str;

    while(start<end)
    {
        temp=*start;
        *start=*end;
        *end = temp;

        end--;
        start++;
    }
}

int main()
{
    char arr[20];

    printf("Enter string :");
    scanf("%[^'\n']s",arr);

    StrRevX(arr);
    printf("Modified String : %s",arr);

    return EXIT_SUCCESS;
}