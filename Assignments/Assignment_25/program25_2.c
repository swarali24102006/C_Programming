#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL ChkCapital(char ch)
{
    if((ch>='A'&&ch<='Z'))
    {
        return 1;
    }
    return 0;
}
int main()
{
    char cValue = '\0';
    BOOL bRet = FALSE;

    printf("Enter Character : ");
    scanf("%c",&cValue);

    bRet = ChkCapital(cValue);

    if(bRet == TRUE)
    {
        printf("It is Capital Case Character\n");
    }
    else
    {
        printf("It is not Capital Case Character\n");
    }
    return EXIT_SUCCESS;
}