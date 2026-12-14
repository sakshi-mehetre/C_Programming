/*
    Input : 87983
    Output : 3
*/
#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Min
// Input         : Integer
// Output        : Integer
// Description   : Write a recursive program which accept string from user and return smallest digit     
// Date          : 14/12/2026
// Author        : Sakshi Dnyaneshwar Mehetre
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int Min(int iNo)
{
    static int iMin = 9;

    if(iNo != 0)
    {
        if((iNo % 10) < iMin)
        {
            iMin = iNo % 10;
        }

        iNo = iNo /10;
        Min(iNo);
    }

    return iMin;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter the Frequency : \n");
    scanf("%d",&iValue);

    iRet = Min(iValue);

    printf("Minimum value are : %d\n",iRet);

    return EXIT_SUCCESS;
}