#include<stdio.h>
#include<stdlib.h>

int Product(int Arr[],int iLength)
{
    int iCnt = 0,iProduct = 0;

    for(iCnt = 0,iProduct = 1;iCnt<iLength;iCnt++)
    {
        if((Arr[iCnt]%2)==1)
        {
            iProduct *= Arr[iCnt];
        }
    }

    return iProduct;
}
int main()
{
    int iCnt = 0,iSize = 0,iRet = 0;
    int* p = NULL;

    printf("Enter Number of Elements : ");
    scanf("%d",&iSize);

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

    iRet = Product(p,iSize);

    printf("Product is : %d",iRet);

    free(p);

    return EXIT_SUCCESS;
}