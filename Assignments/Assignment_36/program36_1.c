#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node* next;
}NODE ,*PNODE,**PPNODE;

int SearchFirstOcc(PNODE first,int iNo)
{
    int iFirst = 0,iCnt = 0;

    iCnt = 1;
    while(first!=NULL)
    {
        if(first->data==iNo)
        {
            iFirst = iCnt;
            break;
        }
        first = first->next;
        iCnt++;
    }
    return iFirst;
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
    printf("Enter element : ");
    scanf("%d",&iValue);

    iRet=SearchFirstOcc(head,iValue);
   
    if(iRet == 0)
    {
        printf("No such element in linked list\n");
    }
    else
    {
         printf("%d",iRet);
    }

    return EXIT_SUCCESS;
}