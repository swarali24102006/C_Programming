#include<stdio.h>
#include<stdlib.h>

int SumI(int iNo)
{
    if(iNo<0) iNo = -iNo;
    int iSum = 0;
    iSum = 0;
    while(iNo>0)
    {
        iSum = iSum +(iNo%10);
        iNo=iNo/10;
    }
    return iSum;
}

int SumR(int iNo)
{
    if(iNo<0) iNo = -iNo;
    static int iSum = 0;

    if(iNo>0)
    {
        iSum = iSum +(iNo%10);
        iNo=iNo/10;
        SumR(iNo);
    }
    return iSum;
}

int main()
{
    int iValue = 0,iRet = 0;

    printf("Enter number");
    scanf("%d",&iValue);

    iRet = SumI(iValue);
    printf("%d\n",iRet);
    
    iRet = SumR(iValue);
    printf("%d\n",iRet);

    return EXIT_SUCCESS;
}