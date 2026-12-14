#include<stdio.h>
#include<stdlib.h>

void DisplayI(int iNo)
{
    int iCnt = 0;
    iCnt = 1;
    while(iCnt<=iNo)
    {
        printf("%d\t",iCnt);
        iCnt++;
    }
   
}

void DisplayR(int iNo)
{
    static int iCnt = 1;

    if(iCnt<=iNo)
    {
        printf("%d\t",iCnt);
        iCnt++;
        DisplayR(iNo);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    DisplayR(iValue);
     printf("\n");
    DisplayI(iValue);

    return EXIT_SUCCESS;
}