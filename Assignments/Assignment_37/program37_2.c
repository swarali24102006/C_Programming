#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node* next;
}NODE ,*PNODE,**PPNODE;

void DisplayPrime(PNODE first)
{
    int i = 0;
    while(first!=NULL)
    {
    
       for(i=2;i<=first->data/2;i++)
       {
            if(((first->data)%i)==0)
            {
                break;
            }
       }
       if(i==(first->data/2)+1)
       {
        printf("%d\t",first->data);
       }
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
    int iValue = 0,iLength = 0,i = 0;

    printf("Number of nodes : ");
    scanf("%d",&iLength);

    printf("Enter data : ");
    for(i = 1;i<=iLength;i++)
    {
        scanf("%d",&iValue);
        Insert(&head,iValue);
    }

    DisplayPrime(head);

    return EXIT_SUCCESS;
}