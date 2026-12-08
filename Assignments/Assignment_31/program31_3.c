/*
    Input :  N : 6
    Elements : 85   66  3   66  93  88
    output : 90(93-3)
*/
#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Difference
// Input         : Integer
// Output        : Integer
// Description   : Accept N number from user and return the differencr between largest and smallest number             
// Date          : 09/12/2026
// Author        : Sakshi Dnyaneshwar Mehetre
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int Difference(int Arr[], int iLength)
{
    int iCnt = 0;
    int iMax = 0;
    int iMin = 0;

    for(iCnt = 0, iMax = Arr[0], iMin = Arr[0]; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] > iMax)
        {
            iMax = Arr[iCnt];
        }
        if(Arr[iCnt] < iMin)
        {
            iMin = Arr[iCnt];
        }
    }

    return (iMax - iMin);
}

int main()
{
    int *ptr = NULL;
    int iSize = 0;
    int iCnt = 0;
    int iRet = 0;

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

    iRet = Difference(ptr, iSize);

    printf("Difference of Element are : %d\n",iRet);

    free(ptr);
    
    return EXIT_SUCCESS;

}