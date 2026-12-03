#include<stdio.h>
#include<stdlib.h>

void DigitsSum(int Arr[],int iLength)
{
    int iCnt = 0,iSum = 0,iTemp = 0;
   for(iCnt = 0;iCnt<iLength;iCnt++)
   {
    iSum = 0;
    iTemp = Arr[iCnt];
    while(iTemp!=0)
    {
        iSum += (iTemp%10);
        iTemp = iTemp/10;
    }

    printf("%d\t",iSum);
   }
}
int main()
{
    int iCnt = 0,iSize = 0;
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

    DigitsSum(p,iSize);

    free(p);

    return EXIT_SUCCESS;
}