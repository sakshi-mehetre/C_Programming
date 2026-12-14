/*
    output : A  B   C   D   E   F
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
    static char ch = 'A';

    if( ch >= 'A' && ch <= 'F')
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