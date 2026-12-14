#include<stdio.h>
#include<stdlib.h>

int ReverseI(int iNo)
{
    if(iNo<0) iNo = -iNo;
    int iRev = 0;
    iRev = 0;
    while(iNo!=0)
    {
        iRev = (iRev*10)+(iNo%10);
        iNo = iNo /10;
    }

    return iRev;
}

int ReverseR(int iNo)
{
    if(iNo<0) iNo = -iNo;
    static int iRev = 0;
    if(iNo!=0)
    {
        iRev = (iRev*10)+(iNo%10);
        iNo = iNo /10;
        ReverseR(iNo);
    }

    return iRev;
    
}

int main()
{
    int iValue = 0,iRet = 0;

    printf("Enter number");
    scanf("%d",&iValue);

    iRet = ReverseI(iValue);
    printf("%d\n",iRet);
    
    iRet = ReverseR(iValue);
    printf("%d\n",iRet);

    return EXIT_SUCCESS;
}