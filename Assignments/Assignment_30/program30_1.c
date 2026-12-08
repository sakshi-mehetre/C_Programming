/*
    Input :  N : 6
    No    : 66
    Elements : 85   66  3   80  93  88
    output : True

    Input :  N : 6
    No    : 12
    Elements : 85  11  3  15  11  111
    output : False
*/

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Check
// Input         : Integer
// Output        : Integer
// Description   : Accept N number from user and accept one another number as NO, check whether NO is present or not.               
// Date          : 08/12/2026
// Author        : Sakshi Dnyaneshwar Mehetre
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

bool Check(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;
    bool bCount = false;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            return true;
        }
    }

    return false; 
}

int main()
{
    int *ptr = NULL;
    int iSize = 0;
    int iCnt = 0;
    int iValue = 0;
    bool bRet = false;

    printf("Enter the number of elements :\n");
    scanf("%d",&iSize);

    ptr = (int *)malloc(iSize * sizeof(int));

    printf("Enter the element :\n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    printf("Enter the number you want to search :\n");
    scanf("%d",&iValue);

    bRet = Check(ptr, iSize, iValue);

    if(bRet == true)
    {
        printf("present");
    }
    else
    {
        printf("Not present");
    }

    free(ptr);

    return EXIT_SUCCESS;
}