/*
    Input : 87983
    Output : 9
*/

#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Max
// Input         : Integer
// Output        : Integer
// Description   : Write a recursive program which accept string from user and return largest digit    
// Date          : 14/12/2026
// Author        : Sakshi Dnyaneshwar Mehetre
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int Max(int iNo)
{
    static int iMax = 0;

    if(iNo != 0)
    {
        if((iNo % 10) > iMax)
        {
            iMax = iNo % 10;
        }

        iNo = iNo /10;
        Max(iNo);
    }

    return iMax;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter the Frequency : \n");
    scanf("%d",&iValue);

    iRet = Max(iValue);

    printf("Maximum value are : %d\n",iRet);

    return EXIT_SUCCESS;
}