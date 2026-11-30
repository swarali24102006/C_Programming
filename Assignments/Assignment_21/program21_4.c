#include<stdio.h>
#include<stdlib.h>

void Pattern(int iRow,int iCol)
{
    int i = 0 , j  = 0;

    for(int i = 1;i<=iRow;i++)
    {
        for(int j =1 ;j<=iCol;j++)
        {
           if(j%2==1)
           {
                printf("*\t");
           }
           else
           {
                printf("#\t");
           }
        }
        printf("\n");
    }
}

int main()
{
    int iValue1 = 0,iValue2 = 0;

    printf("Enter Number of rows and columns");
    scanf("%d %d",&iValue1,&iValue2);

    Pattern(iValue1,iValue2);
    return EXIT_SUCCESS;
}