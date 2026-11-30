#include<stdio.h>
#include<stdlib.h>

void DisplayASCII()
{
    int iCnt = 0;
    for(iCnt = 0 ;iCnt <=255;iCnt++)
    {
        printf("%c\t%d\t%x\t%o\n",iCnt,iCnt,iCnt,iCnt);
    }
}

int main()
{
    DisplayASCII();

    return EXIT_SUCCESS;
}