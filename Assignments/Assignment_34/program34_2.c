/*
    Input : 879
    output : 25
*/

#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Display
// Input         : Integer
// Output        : Integer
// Description   : Write a recursive program which accept number from user accept user and return summation of its digits     
// Date          : 14/12/2026
// Author        : Sakshi Dnyaneshwar Mehetre
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int Sum(int iNo)
{
    static int iSum = 0;

    if(iNo != 0)
    {
        iSum = iSum + (iNo % 10);
        iNo = iNo / 10;

        Sum(iNo);
    }

    return iSum;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter the Frequency : \n");
    scanf("%d",&iValue);

    iRet = Sum(iValue);

    printf("Summation of didgit are : %d\n",iRet);

    return EXIT_SUCCESS;
}