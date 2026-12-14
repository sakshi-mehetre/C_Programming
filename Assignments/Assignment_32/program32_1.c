/*
    output : *  *   *   *   *
*/

#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Display
// Input         : Integer
// Output        : Integer
// Description   : Write a recursive program which display below pattern      
// Date          : 14/12/2026
// Author        : Sakshi Dnyaneshwar Mehetre
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void Display()
{
    static int iCnt = 1;

    if(iCnt <= 5)
    {
        printf("*\t");
        iCnt++;
        Display();
    }
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}