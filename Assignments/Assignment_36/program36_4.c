#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node* next;
}NODE ,*PNODE,**PPNODE;

int Maximum(PNODE first)
{
    int iMax = 0;
    iMax = first->data;

    while(first!=NULL)
    {
      if(iMax<first->data)
      {
        iMax = first->data;
      }
      first=first->next;
    }
    return iMax;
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
    int iValue = 0,iLength = 0,i = 0,iRet = 0;

    printf("Number of nodes : ");
    scanf("%d",&iLength);

    printf("Enter data : ");
    for(i = 1;i<=iLength;i++)
    {
        scanf("%d",&iValue);
        Insert(&head,iValue);
    }

    iRet=Maximum(head);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}