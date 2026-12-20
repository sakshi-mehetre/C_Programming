/*
    Input Linked List : |11| -> |28| -> |17| -> |41| -> |6| -> |89|
    Output : 6  28
*/

#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : DisplayPerfect
// Input         : Integer
// Output        : Integer
// Description   : Write a program which displays all elements which are perfect from singly linear LL     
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

int DisplayPerfect(PNODE first)
{
    int iCnt = 0;
    int iSum = 0;


    while(first != NULL)
    {
        iSum = 0;

        for(iCnt = 1; iCnt <= first -> data /2; iCnt++)
        {
            if((first -> data % iCnt) == 0)
            {
                iSum = iSum + iCnt;
            }
        }

        if(iSum == first -> data)
        {
            printf("%d\t", first -> data);
        }

        first = first -> next;
    }
}

int main()
{
    PNODE head = NULL;

    InsertFirst(&head,89);
    InsertFirst(&head,6);
    InsertFirst(&head,41);
    InsertFirst(&head,17);
    InsertFirst(&head,28);
    InsertFirst(&head,11);

    DisplayPerfect(head);

    return 0;

}