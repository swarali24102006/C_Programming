#include<stdio.h>
#include<stdlib.h>

int SmallI(char* str)
{
    int iCount = 0;
    iCount = 0;
    while(*str!='\0')
    {
       if(*str>='a' && *str<='z') iCount++;
        str++;
    }
    return iCount;
}

int SmallR(char* str)
{
    static int iCount = 0;

    if(*str!='\0')
    {
        if(*str>='a' && *str<='z')iCount++;
        str++;
        SmallR(str);
    }
    return iCount;
}

int main()
{
    int iRet = 0;
    char Arr[20];

    printf("Enter string");
    scanf("%[^'\n]s",Arr);

    iRet = SmallI(Arr);
    printf("%d\n",iRet);
    
    iRet = SmallR(Arr);
    printf("%d\n",iRet);
    
    return EXIT_SUCCESS;
}