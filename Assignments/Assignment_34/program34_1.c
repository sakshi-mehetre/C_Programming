/*
    Input : 5
    output : 5  *   4   *   3   *   2   *   1   *
*/

#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Display
// Input         : Integer
// Output        : Integer
// Description   : Write a recursive program which accept number from userr and display below pattern     
// Date          : 14/12/2026
// Author        : Sakshi Dnyaneshwar Mehetre
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void Display(int iNo)
{
    static int iCnt = 0;
    static int iFlag = 0;

    if(iFlag == 0)
    {
        iCnt = iNo;
        iFlag = 1;
    }

    if(iCnt >= 1)
    {
        printf("%d\t*\t",iCnt);
        iCnt--;
        Display(iNo);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter the Frequency : \n");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}