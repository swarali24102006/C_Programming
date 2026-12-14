#include<stdio.h>
#include<stdlib.h>

int StrlenI(char* str)
{
    int iCount = 0;
    iCount = 0;
    while(*str!='\0')
    {
        iCount++;
        str++;
    }
    return iCount;
}

int StrlenR(char* str)
{
    static int iCount = 0;
    
    if(*str!='\0')
    {
        iCount++;
        str++;
        StrlenR(str);
    }
    return iCount;
}

int main()
{
    int iRet = 0;
    char Arr[20];

    printf("Enter string");
    scanf("%[^'\n]s",Arr);

    iRet = StrlenI(Arr);
    printf("%d\n",iRet);
    
    iRet = StrlenR(Arr);
    printf("%d\n",iRet);

    return EXIT_SUCCESS;
}