/*
    Input Linked List : |11| -> |20| -> |32| -> |41| 
    Output : 1  2   6   4
*/

#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : DisplayProduct
// Input         : Integer
// Output        : Integer
// Description   : Write a program which display product of all digit.     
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

void DisplayProduct(PNODE first)
{
    int iNo = 0, iDigit = 0, iProduct = 1;
    int iFlag = 0;

    while(first != NULL)
    {
        iNo = first->data;
        iProduct = 1;
        iFlag = 0;

        while(iNo != 0)
        {
            iDigit = iNo % 10;

            if(iDigit != 0)
            {
                iProduct = iProduct * iDigit;
                iFlag = 1;
            }

            iNo = iNo / 10;
        }

        if(iFlag == 1)
        {
            printf("%d\t",iProduct);
        }
        else
        {
            printf("0\t");
        }

        first = first->next;
    }
}


int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head,11);
    InsertFirst(&head,20);
    InsertFirst(&head,32);
    InsertFirst(&head,41);

    Display(head);

    printf("product of node are : \n");
    DisplayProduct(head);

    return 0;

}