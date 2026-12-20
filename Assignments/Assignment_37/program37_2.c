/*
    Input Linked List : |11| -> |28| -> |17| -> |41| -> |6| -> |89|
    Output : 11 17  40  89
*/

#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : DisplayPrime
// Input         : Integer
// Output        : Integer
// Description   : Write a program which displays all elements which are prime from singly linear LL     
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


int DisplayPrime(PNODE first)
{
    int iCnt = 0;
    int iFlag = 0;

    while(first != NULL)
    {
        iFlag = 0;

        if(first -> data > 1)
        {
            for(iCnt = 2; iCnt <= first -> data / 2; iCnt++)
            {
                if((first -> data % iCnt) == 0)
                {
                    iFlag = 1;
                    break;
                }
            }

            if(iFlag == 0)
            {
                printf("%d\t", first -> data);
            }
        }

        first = first -> next;
    }

    return 0;
}


int main()
{
    PNODE head = NULL;

    InsertFirst(&head,89);
    InsertFirst(&head,22);
    InsertFirst(&head,41);
    InsertFirst(&head,17);
    InsertFirst(&head,20);
    InsertFirst(&head,11);

    DisplayPrime(head);

    return 0;

}