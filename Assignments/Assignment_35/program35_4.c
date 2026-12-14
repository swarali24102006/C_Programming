#include<stdio.h>
#include<stdlib.h>

int MinI(int iNo)
{
    if(iNo<0) iNo = -iNo;
    int iMin = 9;
    while(iNo>0)
    {
        if((iNo%10)<iMin)
        {
            iMin = (iNo%10);
        }
        iNo = iNo /10;
    }
    return iMin;
}

int MinR(int iNo)
{
    if(iNo<0) iNo = -iNo;
    static int iMin = 9;
    if(iNo>0)
    {
        if((iNo%10)<iMin)
        {
            iMin = (iNo%10);
        }
        iNo = iNo /10;
        MinR(iNo);
    }
    return iMin;
}

int main()
{
    int iValue = 0,iRet = 0;

    printf("Enter number");
    scanf("%d",&iValue);

    iRet = MinI(iValue);
    printf("%d\n",iRet);
    
    iRet = MinR(iValue);
    printf("%d\n",iRet);

    return EXIT_SUCCESS;
}