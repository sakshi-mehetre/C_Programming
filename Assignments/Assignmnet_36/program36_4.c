/*
    Input Linked List : |110| -> |230| -> |320| -> |240| 
    Output : 320
*/

#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Maximum
// Input         : Integer
// Output        : Integer
// Description   : Write a program which return largest element from singly linear linked list     
// Date          : 18/12/2026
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

int Maximum(PNODE first)
{
    int iMax = 0;

    if(first == NULL)
    {
        return -1;
    }

    iMax = first -> data;

    while(first != NULL)
    {
        if(iMax < (first -> data))
        {
            iMax = first -> data;
        }

        first = first -> next;
    }

    return iMax;
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head,240);
    InsertFirst(&head,320);
    InsertFirst(&head,230);
    InsertFirst(&head,110);

    iRet = Maximum(head);
    printf("Largest Element is : %d\n", iRet);

    return 0;

}