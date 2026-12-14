#include<stdio.h>
#include<stdlib.h>

void DisplayI(int iNo)
{
    while(iNo>0)
    {
        printf("*");
        iNo--;
    }
   
}

void DisplayR(int iNo)
{
    if(iNo>0)
    {
        printf("*");
        iNo--;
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