#include<stdio.h>
#include<stdlib.h>

int MaxI(int iNo)
{
    if(iNo<0) iNo = -iNo;
    int iMax = 0;
    while(iNo>0)
    {
        if((iNo%10)>iMax)
        {
            iMax = (iNo%10);
        }
        iNo = iNo /10;
    }
    return iMax;
}

int MaxR(int iNo)
{
    if(iNo<0) iNo = -iNo;
    static int iMax = 0;
    if(iNo>0)
    {
        if((iNo%10)>iMax)
        {
            iMax = (iNo%10);
        }
        iNo = iNo /10;
        MaxR(iNo);
    }
    return iMax;
}

int main()
{
    int iValue = 0,iRet = 0;

    printf("Enter number");
    scanf("%d",&iValue);

    iRet = MaxI(iValue);
    printf("%d\n",iRet);
    
    iRet = MaxR(iValue);
    printf("%d\n",iRet);

    return EXIT_SUCCESS;
}