#include<stdio.h>
#include<stdlib.h>

void DisplayShedule(char ch)
{
    if(ch>='a' && ch<='z')
    {
        ch = ch - 'a' + 'A';
    }
    switch(ch)
    {
        case 'A':
            printf("Your exam at 7 AM\n");
            break;
        case 'B':
            printf("Your exam at 7 AM\n");
            break;
        case 'C':
            printf("Your exam at 7 AM\n");
            break;
        case 'D':
            printf("Your exam at 7 AM\n");
            break;
        default:
            printf("Invalid Input\n");
            break;
    }
}
int main()
{
    char cValue = '\0';

    printf("Enter Character : ");
    scanf("%c",&cValue);

    DisplayShedule(cValue);

    return EXIT_SUCCESS;
}