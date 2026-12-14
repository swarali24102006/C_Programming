#include<stdio.h>
#include<stdlib.h>

int FactI(int iNo)
{
    int iMul = 0;
    iMul = 1;
    while(iNo>0)
    {
        iMul = iMul *iNo;
        iNo--;
    }
    return iMul;
}

int FactR(int iNo)
{
    static int iMul = 1;

    if(iNo>0)
    {
         iMul = iMul *iNo;
        iNo--;
        FactR(iNo);
    }
    return iMul;
}

int main()
{
    int iValue = 0,iRet = 0;

    printf("Enter number");
    scanf("%d",&iValue);

    iRet = FactI(iValue);
    printf("%d\n",iRet);
    
    iRet = FactR(iValue);
    printf("%d\n",iRet);

    return EXIT_SUCCESS;
}