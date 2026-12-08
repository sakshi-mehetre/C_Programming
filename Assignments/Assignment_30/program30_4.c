/*
    Input :  N : 6
    start    : 60
    End      : 90
    Elements : 85   66  3  76  93  88
    output : 66 76  88

    Input :  N : 6
    Start    : 30
    End      : 50
    Elements : 85  66  3  76  93  88
    output   :
*/

#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Range
// Input         : Integer
// Output        : Integer
// Description   : Accept N number from user and accept range, Display all element from that range               
// Date          : 08/12/2026
// Author        : Sakshi Dnyaneshwar Mehetre
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void Range(int Arr[], int iLength, int iNo1, int iNo2)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] >= iNo1 && Arr[iCnt] <= iNo2)
        {
            printf("%d\n", Arr[iCnt]);
        }
    }
}

int main()
{
    int *ptr = NULL;
    int iSize = 0;
    int iCnt = 0;
    int iValue1 = 0, iValue2 = 0;

    printf("Enter the number of elements :\n");
    scanf("%d",&iSize);

    ptr = (int *)malloc(iSize * sizeof(int));

    printf("Enter the element :\n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    printf("Enter the starting number :\n");
    scanf("%d",&iValue1);

    printf("Enter the ending Number :\n");
    scanf("%d",&iValue2);

    Range(ptr,iSize,iValue1,iValue2);

    free(ptr);

    return EXIT_SUCCESS;
}