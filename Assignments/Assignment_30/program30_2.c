#include<stdio.h>
#include<stdlib.h>

int FirstOcc(int Arr[],int iLength,int iNo)
{
    int iCnt = 0,idx = -1;

    for(iCnt =0;iCnt<iLength;iCnt++)
    {
        if(Arr[iCnt]==iNo)
        {
            idx = iCnt;
            break;
        }
    }
    return iCnt;
}
int main()
{
    int iCnt = 0,iSize = 0,iValue = 0,iRet = 0;
    int* p = NULL;

    printf("Enter Number of Elements : ");
    scanf("%d",&iSize);

    printf("Enter the number : ");
    scanf("%d",&iValue);

    p = (int*) malloc(iSize*sizeof(int));

    if(p==NULL)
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

    iRet = FirstOcc(p,iSize,iValue);

    if(iRet == -1)
    {
        printf("There is no such number\n");
    }
    else
    {
        printf("First Occurence of number is %d\n",iRet);
    }

    free(p);

    return EXIT_SUCCESS;
}