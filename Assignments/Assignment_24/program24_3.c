#include<stdio.h>
#include<stdlib.h>

int FirstChar(char* str,char ch)
{
    int idx = -1;
    int iCnt = 0;

    while(*str!='\0')
    {
        if(*str == ch)
        {
            idx = iCnt;
            break;
        }
        str++;
        iCnt++;
    }
    return idx;
}

int main()
{
    char arr[20];
    char cValue;
    int iRet = 0;

    printf("Enter string :");
    scanf("%[^'\n']s",arr);

    printf("Enter Character : ");
    scanf(" %c",&cValue);

    iRet = FirstChar(arr,cValue);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}