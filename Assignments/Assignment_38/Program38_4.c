/*
    Input Linked List : |11| -> |250| -> |532| -> |419| 
    Output : 1  0   2   1
*/

#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : DisplaySmall
// Input         : Integer
// Output        : Integer
// Description   : Write a program which Display smallest digit of all elements    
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

void DisplaySmall(PNODE first)
{
    int iNo = 0, iDigit = 0, iSmall = 9;

    while(first != NULL)
    {
        iNo = first->data;
        iSmall = 9;

        while(iNo != 0)
        {
            iDigit = iNo % 10;

            if(iDigit < iSmall)
            {
                iSmall = iDigit;
            }

            iNo = iNo / 10;
        }

        printf("%d\t",iSmall);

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

    printf("Smallest Digit elements : ");
    DisplaySmall(head);

    return 0;

}