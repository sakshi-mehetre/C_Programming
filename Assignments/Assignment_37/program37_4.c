/*
    Input Linked List : |110| -> |230| -> |320| -> |240| 
    Output : 240
*/

#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : SecMaximum
// Input         : Integer
// Output        : Integer
// Description   : Write a program which returns second maximum element from singly linear linked link.    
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

void Display(PNODE Head)
{
    while(Head != NULL)
    {
        printf("| %d | -> ",Head->data);
        Head = Head->next;
    }
    printf("NULL\n");
}

int SecMaximum(PNODE first)
{
    int iMax = 0;
    int iSecondMax = 0;

    if(first == NULL)
    {
        return 0;
    }

    while(first != NULL)
    {
        if(first->data > iMax)
        {
            iSecondMax = iMax;
            iMax = first -> data;
        }
        else if(first->data > iSecondMax && first->data < iMax)
        {
            iSecondMax = first->data;
        }

        first = first->next;    
    }

    return iSecondMax;   
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head,240);
    InsertFirst(&head,320);
    InsertFirst(&head,230);
    InsertFirst(&head,110);

    Display(head);

    iRet = SecMaximum(head);
    printf("Second Maximum is : %d\n",iRet);

    return 0;

}