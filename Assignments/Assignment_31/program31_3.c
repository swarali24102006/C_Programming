#include<stdio.h>
#include<stdlib.h>

int Difference(int Arr[],int iLength)
{
    int iCnt = 0,iMin = 0,iMax = 0;

    for(iCnt= 0,iMin = Arr[0],iMax = Arr[0];iCnt<iLength;iCnt++)
    {
        if(iMin>Arr[iCnt])
        {
            iMin = Arr[iCnt];
        }
        if(iMax<Arr[iCnt])
        {
            iMax = Arr[iCnt];
        }
    }

    return iMax-iMin;
}
int main()
{
    int iCnt = 0,iSize = 0,iRet = 0;
    int* p = NULL;

    printf("Enter number of elements : ");
    scanf("%d",&iSize);

    p = (int*)malloc(iSize*sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return EXIT_FAILURE;
    }

    printf("Enter %d elements : \n",iSize);

    for(iCnt = 0;iCnt<iSize;iCnt++)
    {
        printf("Enter element %d : ",iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    iRet = Difference(p,iSize);

    printf("Difference is %d\n",iRet);

    free(p);

    return EXIT_SUCCESS;
}