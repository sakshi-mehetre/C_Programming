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
// Date          : 25/12/2026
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

void Display(PNODE Head)
{
    while(Head != NULL)
    {
        printf("| %d | -> ",Head->data);
        Head = Head->next;
    }
    printf("NULL\n");
}

void DisplayLarge(PNODE first)
{
    int iNo = 0, iDigit = 0, iLarge = 0;

    while(first != NULL)
    {
        iNo = first->data;
        iLarge = 0;

        while(iNo != 0)
        {
            iDigit = iNo % 10;

            if(iDigit > iLarge)
            {
                iLarge = iDigit;
            }

            iNo = iNo / 10;
        }

        printf("%d\t",iLarge);

        first = first->next;
    }
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head,419);
    InsertFirst(&head,532);
    InsertFirst(&head,250);
    InsertFirst(&head,11);

    Display(head);

    printf("largest digit of elements :");
    DisplayLarge(head);

    return 0;

}