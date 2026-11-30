#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL ChkSpecial(char ch)
{
    if((ch>='A'&&ch<='Z'))
    {
        return 0;
    }
    else if((ch>='a'&&ch<='z'))
    {
        return 0;
    }
    else if((ch>='0'&&ch<='9'))
    {
        return 0;
    }
    return 1;
}
int main()
{
    char cValue = '\0';
    BOOL bRet = FALSE;

    printf("Enter Character : ");
    scanf("%c",&cValue);

    bRet = ChkSpecial(cValue);

    if(bRet == TRUE)
    {
        printf("It is Special Character\n");
    }
    else
    {
        printf("It is not a Special Character\n");
    }
    return EXIT_SUCCESS;
}