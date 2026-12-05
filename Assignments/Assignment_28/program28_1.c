/*
    Input :  N : 6
    Elements : 85   66  3   80  93  88

    output : 53 (234 - 181)
*/

#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Diffrence
// Input         : Integer
// Output        : Integer
// Description   : Accept N number from user and return difference between summation of even elements and 
//                 Summation of odd elements
// Date          : 05/12/2026
// Author        : Sakshi Dnyaneshwar Mehetre
//
///////////////////////////////////////////////////////////////////////////////////////////////////////


int Difference(int Arr[], int iLength)
{
    int iCnt = 0;
    int iEvenSum = 0;
    int iOddSum = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] % 2 == 0)
        {
            iEvenSum = iEvenSum + Arr[iCnt];
        }
        else
        {
            iOddSum = iOddSum + Arr[iCnt];
        }
    }

    return (iEvenSum - iOddSum);
}

int main()
{
    int *ptr = NULL;
    int iSize = 0;
    int iCnt = 0;
    int iRet = 0;

    printf("Enter the number of element :\n");
    scanf("%d",&iSize);

    ptr = (int *)malloc(iSize * sizeof(int));

    if(ptr == NULL)
    {
        printf("Error: Anable to allocate memory");
        return EXIT_FAILURE;
    }

    printf("Enter the Elements :\n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }
    
    iRet = Difference(ptr , iSize);
    printf("Disfference is :%d\n",iRet);

    free(ptr);

    return EXIT_SUCCESS;
}