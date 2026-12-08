/*
    Input :  N : 6
    Elements : 8225   665  3   76  953  858
    output : 93
*/
#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : DigitSum
// Input         : Integer
// Output        : Integer
// Description   : Accept N number from user and display summation of didgit of each number              
// Date          : 09/12/2026
// Author        : Sakshi Dnyaneshwar Mehetre
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void DigitSum(int Arr[],int iLength)
{
    int iCnt = 0;
    int iSum = 0;
    int iNum = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] >= 100 && Arr[iCnt] <= 999)
        {
            iNum = Arr[iCnt];
            iSum = 0;

            while(iNum != 0)
            {
                iSum = iSum + (iNum % 10);
                iNum = iNum / 10;
            }

            printf("Addition of digits of %d is %d\n", Arr[iCnt], iSum);
        }
    }
}

int main()
{
    int *ptr = NULL;
    int iSize = 0;
    int iCnt = 0;

    printf("Enter the number of Element : \n");
    scanf("%d",&iSize);

    ptr = (int *)malloc((sizeof(int)) * iSize);

    if(ptr == NULL)
    {
        printf("Unable to allocate the memory");
        return -1;
    }

    printf("Elements of Array are : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    DigitSum(ptr,iSize);

    free(ptr);
    
    return EXIT_SUCCESS;

}