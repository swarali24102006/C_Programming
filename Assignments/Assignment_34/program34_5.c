#include<stdio.h>
#include<stdlib.h>

int MultI(int iNo)
{
    int iMul = 0;
    iMul = 1;
    while(iNo>0)
    {
        iMul = iMul *(iNo%10);
        iNo=iNo/10;
    }
    return iMul;
}

int MultR(int iNo)
{
    static int iMul = 1;

    if(iNo>0)
    {
        iMul = iMul *(iNo%10);
        iNo=iNo/10;
        MultR(iNo);
    }
    return iMul;
}

int main()
{
    int iValue = 0,iRet = 0;

    printf("Enter number");
    scanf("%d",&iValue);

    iRet = MultI(iValue);
    printf("%d\n",iRet);
    
    iRet = MultR(iValue);
    printf("%d\n",iRet);

    return EXIT_SUCCESS;
}