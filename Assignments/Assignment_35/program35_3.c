/*
    Input : HElloWOrlD
    Output : 5
*/

#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Small
// Input         : Integer
// Output        : Integer
// Description   : Write a recursive program which accept string from user and count number of samll characters  
// Date          : 14/12/2026
// Author        : Sakshi Dnyaneshwar Mehetre
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int Small(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        if((*str >= 'a') && (*str <= 'z'))
        {
            iCount++;
        }
        str++;

        Small(str);
    }

    return iCount;
    
}

int main()
{
    char arr[20];
    int iRet = 0;

    printf("Enter the string : \n");
    scanf("%[^'\n']s",arr);

    iRet = Small(arr);

    printf("Number samll character are : %d\n",iRet);

    return EXIT_SUCCESS;
}