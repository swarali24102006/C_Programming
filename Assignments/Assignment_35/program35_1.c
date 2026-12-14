#include<stdio.h>
#include<stdlib.h>

int WhiteSpaceI(char* str)
{
    int iCount = 0;
    iCount = 0;
    while(*str!='\0')
    {
       if(*str == ' ') iCount++;
        str++;
    }
    return iCount;
}

int WhiteSpaceR(char* str)
{
    static int iCount = 0;

    if(*str!='\0')
    {
        if(*str == ' ') iCount++;
        str++;
        WhiteSpaceR(str);
    }
    return iCount;
}

int main()
{
    int iRet = 0;
    char Arr[20];

    printf("Enter string");
    scanf("%[^'\n]s",Arr);

    iRet = WhiteSpaceI(Arr);
    printf("%d\n",iRet);
    
    iRet = WhiteSpaceR(Arr);
    printf("%d\n",iRet);
    return EXIT_SUCCESS;
}