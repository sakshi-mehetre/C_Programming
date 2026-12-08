/*
    Input :  N : 6
    Elements : 85   66  3   80  93  88

    output : 11 is present

    Input :  N : 6
    Elements : 85   66  3   80  93  88

    output : 6 is absent
*/

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Check
// Input         : Integer
// Output        : Integer
// Description   : Accept N number from user and check whether that number contains 11 in it or not.               
// Date          : 08/12/2026
// Author        : Sakshi Dnyaneshwar Mehetre
//
///////////////////////////////////////////////////////////////////////////////////////////////////////

bool Check(int Arr[], int iLength)
{
    int iCnt = 0;
    bool bCount = false;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == 11)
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
    bool bRet = false;

    printf("Enter the number of elements :\n");
    scanf("%d",&iSize);

    ptr = (int *)malloc(iSize * sizeof(int));

    printf("Enter the element :\n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    bRet = Check(ptr, iSize);

    if(bRet == true)
    {
        printf("11 is present");
    }
    else
    {
        printf("11 is Not present");
    }

    free(ptr);

    return EXIT_SUCCESS;
}