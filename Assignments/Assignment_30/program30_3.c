/*
    Input :  N : 6
    No    : 66
    Elements : 85   66  66   80  93  88
    output : 3

    Input :  N : 6
    No    : 93
    Elements : 85  66  3  66  93  88
    output : 4
*/

#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : LastOcc
// Input         : Integer
// Output        : Integer
// Description   : Accept N number from user and accept one another number as NO, return index of last occ of that NO.               
// Date          : 08/12/2026
// Author        : Sakshi Dnyaneshwar Mehetre
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int LastOcc(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;
    int iPos = -1;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] == iNo))
        {
            iPos = iCnt;
        }
    }

    return iPos;
}

int main()
{
    int *ptr = NULL;
    int iSize = 0;
    int iCnt = 0;
    int iRet = 0;
    int iValue = 0;

    printf("Enter the number of elements :\n");
    scanf("%d",&iSize);

    ptr = (int *)malloc(iSize * sizeof(int));

    printf("Enter the element :\n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    printf("Enter number you want to search :\n");
    scanf("%d",&iValue);

    iRet = LastOcc(ptr , iSize, iValue);
    printf("Frequecy is %d\n", iRet);

    free(ptr);

    return EXIT_SUCCESS;
}