#include<stdio.h>
#include<stdlib.h>

int Differenc(char* str)
{
    int iCountS = 0,iCountC = 0;

    while(*str != '\0')
    {
        if(*str>='A' && *str<='Z')
        {
            iCountC++;
        }
        else if(*str>='a' && *str<='z')
        {
            iCountS++;
        }
        str++;
    }
    return iCountS-iCountC;
}
int main()
{
    char arr[20];
    int iRet = 0;

    printf("Enter String : ");
    scanf("%[^'\n]s",arr);

    iRet = Differenc(arr);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}