#include<stdio.h>
#include<stdlib.h>

float Percentage(int iTotal,int iObtained)
{
    if(iTotal == 0 || iObtained == 0)
    {
        return 0.0f;
    }

    float fPercent = 0.0f;

    fPercent = ((float)iObtained/(float)iTotal)*100;

    return fPercent;
}

int main()
{
    int iValue1 = 0,iValue2 = 0;
    float fRet = 0.0f;

    printf("please enter total marks");
    scanf("%d",&iValue1);

    printf("please enter obtained marks");
    scanf("%d",&iValue2);

    fRet = Percentage(iValue1,iValue2);

    printf("%f %%",fRet);

    return EXIT_SUCCESS;
}