#include<stdio.h>
#include<stdlib.h>

void Display(int Arr[],int iLength)
{
    int iCnt = 0,iCount = 0,iTemp = 0;
   for(iCnt = 0;iCnt<iLength;iCnt++)
   {
    iCount = 0;
    iTemp = Arr[iCnt];
    while(iTemp!=0)
    {
        iCount++;
        iTemp = iTemp/10;
    }

    if(iCount == 3)
    {
        printf("%d\t",Arr[iCnt]);
    }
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

    Display(p,iSize);

    free(p);

    return EXIT_SUCCESS;
}