#include<stdio.h>
#include<stdlib.h>

void DisplayI(int iNo)
{
    while(iNo>0)
    {
        printf("%d\t*\t",iNo);
        iNo--;
    }
}

void DisplayR(int iNo)
{
    if(iNo>0)
    {
        printf("%d\t*\t",iNo);
        iNo--;
        DisplayR(iNo);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number");
    scanf("%d",&iValue);

    DisplayI(iValue);
    printf("\n");
    DisplayR(iValue);

    return EXIT_SUCCESS;
}