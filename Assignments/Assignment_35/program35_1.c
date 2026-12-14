/*
    Input : HE llo WOr lD
    Output : 3
*/

#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : WhiteSpaces
// Input         : Integer
// Output        : Integer
// Description   : Write a recursive program which accept string from user and count white spaces     
// Date          : 14/12/2026
// Author        : Sakshi Dnyaneshwar Mehetre
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int WhiteSpace(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        if(*str == ' ')
        {
            iCount++;
        }
        str++;
        WhiteSpace(str);
    }

    return iCount;
    
}

int main()
{
    char arr[20];
    int iRet = 0;

    printf("Enter the string : \n");
    scanf("%[^'\n']s",arr);

    iRet = WhiteSpace(arr);

    printf("Number of whiteSpace are : %d\n",iRet);

    return EXIT_SUCCESS;
}