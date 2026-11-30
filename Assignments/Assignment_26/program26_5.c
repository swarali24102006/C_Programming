#include<stdio.h>
#include<stdlib.h>

void Display(char ch)
{
    printf("Decimal : %d\n",ch);
    printf("Decimal : %o\n",ch);
    printf("Decimal : %X\n",ch);
}

int main()
{
    char cValue = '\0';

    printf("Enter Character : ");
    scanf("%c",&cValue);

    Display(cValue);
    

    return EXIT_SUCCESS;
}