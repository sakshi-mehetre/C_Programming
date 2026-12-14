/*
    output : a  b   c   d   e   f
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
    static char ch = 'a';

    if( ch >= 'a' && ch <= 'f')
    {
        printf("%c\t",ch);
        ch++;
        Display();
    }
    
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}