#include<stdio.h>
#include<stdlib.h>

void Reverse(char* str)
{ 
    char* s = str;
    while(*str != '\0')
    {
        str++;
    }
    str--;
    while(str>=s)
    {
        printf("%c",*str);
        str--;
    }
}
int main()
{
    char arr[20];

    printf("Enter String : ");
    scanf("%[^'\n]s",arr);

    Reverse(arr);

    return EXIT_SUCCESS;
}