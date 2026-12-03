#include<stdio.h>
#include<stdlib.h>

int Difference(int Arr[],int iLength)
{
    int iCnt = 0,iSumE = 0,iSumO = 0;

    for(iCnt = 0;iCnt<iLength;iCnt++)
    {
        if((Arr[iCnt]%2)==0)
        {
            iSumE += Arr[iCnt];
        }
        else
        {
            iSumO += Arr[iCnt];
        }
    }

    return iSumE - iSumO;
}
int main()
{
    int iSize = 0,iRet = 0,iCnt = 0;
    int* p = NULL;

    printf("Enter Number of elements : ");
    scanf("%d",&iSize);

    p=(int*)malloc(iSize*sizeof(int));

    if(p==NULL)
    {
        printf("Unable to allocate memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter %d elements : ",iSize);

    for(iCnt = 0;iCnt<iSize;iCnt++)
    {
        scanf("%d",&p[iCnt]);
    }

    iRet = Difference(p,iSize);

    printf("Result is : %d",iRet);

    free(p);

    return EXIT_SUCCESS;
}