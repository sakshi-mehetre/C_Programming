/*
    Input :  N : 6
    Elements : 15   66  3   70  10  88
    output : 45

    Input :  N : 6
    Elements : 44  66  72  70  10  88
    output : 0
*/

#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Product
// Input         : Integer
// Output        : Integer
// Description   : Accept N number from user and return the product of all odd element              
// Date          : 08/12/2026
// Author        : Sakshi Dnyaneshwar Mehetre
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int Product(int Arr[], int iLength)
{
    int iCnt = 0;
    int iCount = 0;
    int iProd = 1;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] % 2 != 0)
        {
            iProd = iProd * Arr[iCnt];
            iCount++;
        }
    }

    if(iCount == 0)
    {
        return 0;
    }

    return iProd;
}

int main()
{
    int *ptr = NULL;
    int iSize = 0;
    int iCnt = 0;
    int iRet = 0;

    printf("Enter the number of elements :\n");
    scanf("%d",&iSize);

    ptr = (int *)malloc(iSize * sizeof(int));

    if(ptr == NULL)
    {
        printf("Unable to allocate memory\n");
        return -1;
    }

    printf("Enter the element :\n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    iRet = Product(ptr , iSize);
    printf("Product is %d\n", iRet);

    free(ptr);

    return EXIT_SUCCESS;
}