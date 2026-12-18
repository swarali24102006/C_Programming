#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node* next;
}NODE,*PNODE,**PPNODE;

void Reverse(PNODE first)
{
     int iNo = 0,iTemp = 0;
    while(first!=NULL)
    {
        iNo = 0;
        iTemp = first->data;
        if(iTemp<0) iTemp = - iTemp;
        while(iTemp!=0)
        {
            iNo = iNo*10+(iTemp%10);
            iTemp = iTemp /10;
        }

        if(first->data<0) iNo = -iNo;
        
        first->data = iNo;
        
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
            temp  =temp->next;
        }
        temp->next = newn;
    }
}

void Display(PNODE first)
{
    while(first!=NULL)
    {
        printf("| %d |->",first->data);
        first = first->next;
    }
    printf("NULL\n");
}

int main()
{
    int iValue = 0,iLength = 0,i = 0;
    PNODE head = NULL;
    printf("Enter number of nodes : ");
    scanf("%d",&iLength);

    printf("Enter Elements : ");

    for( i = 1;i<=iLength;i++)
    {
        scanf("%d",&iValue);
        Insert(&head,iValue);
    }

    Display(head);
    Reverse(head);
    Display(head);

    return EXIT_SUCCESS;
}