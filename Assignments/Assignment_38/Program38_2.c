/*
    Input Linked List : 11 → 28 → 17 → 414 → 6 → 89 
    Output : 11 414 6
*/

#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : DisplayPalindrome
// Input         : Integer
// Output        : Integer
// Description   : Write a program which Display all palindrome elements     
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

void DisplayPalindrome(PNODE first)
{
    int iNo = 0, iRev = 0, iDigit = 0;

    while(first != NULL)
    {
        iNo = first->data;
        iRev = 0;

        while(iNo != 0)
        {
            iDigit = iNo % 10;
            iRev = (iRev * 10) + iDigit;
            iNo = iNo / 10;
        }

        if(first->data == iRev)
        {
            printf("%d\t", first->data);
        }

        first = first->next;
    }
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head,89);
    InsertFirst(&head,6);
    InsertFirst(&head,41);
    InsertFirst(&head,17);
    InsertFirst(&head,28);
    InsertFirst(&head,11);

    Display(head);

    DisplayPalindrome(head);

    return 0;

}