/*
    Input Linked List : |110| -> |230| -> |20| -> |240| -> |640|
    Output : 20
*/

#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Minimum
// Input         : Integer
// Output        : Integer
// Description   : Write a program which return smallest element from singly linear linked list     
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

int Minimum(PNODE first)
{
    int iMin = 0;

    if(first == NULL)
    {
        return -1;
    }

    iMin = first -> data;

    while(first != NULL)
    {
        if(iMin > (first -> data))
        {
            iMin = first -> data;
        }

        first = first -> next;
    }

    return iMin;
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head,640);
    InsertFirst(&head,240);
    InsertFirst(&head,20);
    InsertFirst(&head,230);
    InsertFirst(&head,110);

    iRet = Minimum(head);
    printf("Largest Element is : %d\n", iRet);

    return 0;

}