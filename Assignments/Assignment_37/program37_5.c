#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node* next;
}NODE ,*PNODE,**PPNODE;

void SumDigit(PNODE first)
{
    int iTemp = 0,iSum = 0;
    while(first!=NULL)
    {
       iSum = 0;
       iTemp = first->data;
       while(iTemp!=0)
       {
            iSum = iSum + (iTemp%10);
            iTemp = iTemp /10;
       }
       printf("%d\t",iSum);
       first = first->next;
    }
}

void Insert(PPNODE first,int iNo)
{
    PNODE newn = NULL;
    PNODE temp = NULL;
    newn = (PNODE)malloc(sizeof(NODE));
    newn->data = iNo;
    newn->next = NULL;

    if(*first==NULL)
    {
        *first = newn;
    }
    else
    {
        temp = *first;
        while(temp->next!=NULL)
        {
            temp = temp->next;
        }
        temp->next = newn;
    }
}
int main()
{
    PNODE head = NULL;
    PNODE temp = NULL;
    int iValue = 0,iLength = 0,i = 0;

    printf("Number of nodes : ");
    scanf("%d",&iLength);

    printf("Enter data : ");
    for(i = 1;i<=iLength;i++)
    {
        scanf("%d",&iValue);
        Insert(&head,iValue);
    }

    SumDigit(head);

    return EXIT_SUCCESS;
}