#include<stdio.h>
#include<stdlib.h>

int Frequency(int Arr[],int iLength)
{
    int iCnt = 0,iCountE = 0,iCountO = 0;

    for(iCnt = 0;iCnt<iLength;iCnt++)
    {
        if((Arr[iCnt]%2) == 0)
        {
            iCountE++;
        }
        else
        {
            iCountO++;
        }
    }

    return iCountE-iCountO;
}
int main()
{
    int iSize = 0,iRet = 0,iCnt = 0;
    int *p= NULL;

    printf("Enter number of elements : ");
    scanf("%d",&iSize);

    p = (int*)malloc(iSize*sizeof(int));

    if(p==NULL)
    {
        printf("Unable to allocate memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter %d elements : \n",iSize);

    for(iCnt = 0;iCnt<iSize;iCnt++)
    {
        printf("Enter Element %d : ",iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    iRet = Frequency(p,iSize);

    printf("Result is : %d",iRet);

    free(p);

    return EXIT_SUCCESS;
}