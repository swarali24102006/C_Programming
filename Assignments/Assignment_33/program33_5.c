#include<stdio.h>
#include<stdlib.h>

void DisplayI(int iNo)
{
    char ch = '\0';
    ch='a';
    while(ch<'a'+iNo)
    {
        printf("%c\t",ch);
        ch++;
    }
   
}

void DisplayR(int iNo)
{
    static char ch = 'a';
   
    if(ch<'a'+iNo)
    {
        printf("%c\t",ch);
        ch++;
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