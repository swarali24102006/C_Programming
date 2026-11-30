#include<stdio.h>
#include<stdlib.h>

int FactDiff(int iNo)
{
    int iCnt = 0,iSumFact = 0,iSumNonFact;

    for(iCnt = 1;iCnt<iNo;iCnt++)
    {
        if((iNo%iCnt) == 0)
        {
            iSumFact = iSumFact + iCnt;
        }
        else
        {
            iSumNonFact = iSumNonFact + iCnt;
        }
    }

    return iSumFact-iSumNonFact;

}
int main()
{
   int iValue = 0;
   int iRet = 0;
   
    printf("Enter number : ");
    scanf("%d",&iValue);

    iRet = FactDiff(iValue);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}