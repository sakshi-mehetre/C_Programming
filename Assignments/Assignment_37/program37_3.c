/*
    Input Linked List : |11| -> |20| -> |32| -> |41| 
    Output : 62
*/

#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : AdditionEven
// Input         : Integer
// Output        : Integer
// Description   : Write a program which returns addition of all even elements from singly linear LL     
// Date          : 20/12/2026
// Author        : Sakshi Dnyaneshwar Mehetre
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

typedef struct node
{
    int data;
    struct node *next;
}NODE, *PNODE, **PPNODE;

void InsertFirst(PPNODE first, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = iNo;
    newn -> next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        newn -> next = *first;
        *first = newn;
    }
}

int AdditionEven(PNODE first)
{
    int iSum = 0;


    while(first != NULL)
    {

        if((first -> data % 2) == 0)
        {
            iSum = iSum + (first -> data);
        }

        first = first -> next;
    }

    return iSum;
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head,11);
    InsertFirst(&head,20);
    InsertFirst(&head,32);
    InsertFirst(&head,41);

    iRet = AdditionEven(head);
    printf("Addition of all even node is : %d\n",iRet);

    return 0;

}