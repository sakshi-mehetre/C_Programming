/*
    Input Linked List : |10| -> |20| -> |30| -> |40| -> |50| -> |30| -> |70|
    Input element : 30
    Output : 3
*/

#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : SearchLastOcc
// Input         : Integer
// Output        : Integer
// Description   : Write a program which search last occurrence of particular element from singly linear linked list     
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

int SearchLastOcc(PNODE first, int iNo)
{
    int iCnt = 1;
    int iPos = -1;

    while(first != NULL)
    {
        if(first -> data == iNo)
        {
            iPos = iCnt;
        }

        iCnt++;
        first = first -> next;
    }

    return iPos;
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head,70);
    InsertFirst(&head,30);
    InsertFirst(&head,50);
    InsertFirst(&head,40);
    InsertFirst(&head,30);
    InsertFirst(&head,20);
    InsertFirst(&head,10);

    iRet = SearchLastOcc(head,30);
    printf("Last Occurance is at position : %d\n", iRet);

    return 0;

}