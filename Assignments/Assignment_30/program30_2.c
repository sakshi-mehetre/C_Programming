/*
    Input :  N : 6
    No    : 66
    Elements : 85   66  3  66  93  88
    output : 1

    Input :  N : 6
    No    : 12
    Elements : 85  11  3  15  11  111
    output : -1
*/

#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : FirstOcc
// Input         : Integer
// Output        : Integer
// Description   : Accept N number from user and accept one another number as NO, return index of first occurrence of that NO               
// Date          : 08/12/2026
// Author        : Sakshi Dnyaneshwar Mehetre
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int FirstOcc(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] == iNo))
        {
            return iCnt;
        }
        else
        {
            return -1;
        }
    }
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

    iRet = FirstOcc(ptr , iSize, iValue);
    printf("Frequecy is %d\n", iRet);

    free(ptr);

    return EXIT_SUCCESS;
}