#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node* next;
}NODE ,*PNODE,**PPNODE;

int SecMaximum(PNODE first)
{
    int iMaxF = 0,iMaxS = 0;
    iMaxF = first->data;
    iMaxS = INT_MIN;
     while(first!=NULL)
    {
      if(iMaxF<first->data)
      {
        iMaxS = iMaxF;
        iMaxF = first->data;
      }
      else if(iMaxS<first->data && iMaxF!=first->data)
      {
        iMaxS = first->data;
      }
      first=first->next;
    }
    return iMaxS;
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

    iRet=SecMaximum(head);
    if(iRet != INT_MIN) printf("%d\n",iRet);

    return EXIT_SUCCESS;
}





// D:\LBX\C_Programming\Assignments\Assignment_37>gcc program37_4.c -o Myexe

// D:\LBX\C_Programming\Assignments\Assignment_37>Myexe
// Number of nodes : 4
// Enter data : 110 230 320 240
// 240

// D:\LBX\C_Programming\Assignments\Assignment_37>Myexe
// Number of nodes : 110 110 203 10
// Enter data : ^C
// D:\LBX\C_Programming\Assignments\Assignment_37>Myexe
// Number of nodes : 4
// Enter data : 110 110 203 10
// 203

// D:\LBX\C_Programming\Assignments\Assignment_37>gcc program37_4.c -o Myexe

// D:\LBX\C_Programming\Assignments\Assignment_37>Myexe
// Number of nodes : 4
// Enter data : 110 230 320 240
// 240

// D:\LBX\C_Programming\Assignments\Assignment_37>Myexe
// Number of nodes : 4
// Enter data : 110 110 203 10
// 110

// D:\LBX\C_Programming\Assignments\Assignment_37>Myexe
// Number of nodes : 4
// Enter data : 10 20 30 40
// 30

// D:\LBX\C_Programming\Assignments\Assignment_37>Myexe
// Number of nodes : 10 50 20 40
// Enter data : 10 50 20 40
// ^C
// D:\LBX\C_Programming\Assignments\Assignment_37>Myexe
// Number of nodes : 4
// Enter data : 10 50 20 40
// 40

// D:\LBX\C_Programming\Assignments\Assignment_37>Myexe
// Number of nodes : 50 40 30 20
// Enter data : ^C
// D:\LBX\C_Programming\Assignments\Assignment_37>Myexe
// Number of nodes : 4
// Enter data : 50 40 30 20
// 50

// D:\LBX\C_Programming\Assignments\Assignment_37>gcc program37_4.c -o Myexe

// D:\LBX\C_Programming\Assignments\Assignment_37>Myexe
// Number of nodes : 4
// Enter data : 50 40 30 20
// 50

// D:\LBX\C_Programming\Assignments\Assignment_37>gcc program37_4.c -o Myexe

// D:\LBX\C_Programming\Assignments\Assignment_37>Myexe
// Number of nodes : 4
// Enter data : 50 40 30 20
// 40

// D:\LBX\C_Programming\Assignments\Assignment_37>Myexe
// Number of nodes : 4
// Enter data : 5 5 5 5

// D:\LBX\C_Programming\Assignments\Assignment_37>Myexe
// Number of nodes : 4
// Enter data : 10 10 20 20
// 10

// D:\LBX\C_Programming\Assignments\Assignment_37>Myexe
// Number of nodes : 4
// Enter data : 10 30 30 20
// 20

// D:\LBX\C_Programming\Assignments\Assignment_37>Myexe
// Number of nodes : 4
// Enter data : 10 20
// ^C
// D:\LBX\C_Programming\Assignments\Assignment_37>Myexe
// Number of nodes : 2
// Enter data : 10 20
// 10

// D:\LBX\C_Programming\Assignments\Assignment_37>Myexe
// Number of nodes : 4
// Enter data : -10 -20 -5 -15
// -10

// D:\LBX\C_Programming\Assignments\Assignment_37>Myexe
// Number of nodes : 4
// Enter data : -10 -20 -30 -5
// -10

// D:\LBX\C_Programming\Assignments\Assignment_37>Myexe
// Number of nodes : 4
// Enter data : 100 1 99 2
// 99

// D:\LBX\C_Programming\Assignments\Assignment_37>Myexe
// Number of nodes : 4
// Enter data : -5 -5 -2 -2
// -5

// D:\LBX\C_Programming\Assignments\Assignment_37>
