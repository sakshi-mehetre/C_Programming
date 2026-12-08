/*
    Input :  N : 6
    Elements : 85   66  3   66  93  88
    output : 93
*/
#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Digit
// Input         : Integer
// Output        : Integer
// Description   : Accept N number from user and display all such number which contains 3 digit in it             
// Date          : 09/12/2026
// Author        : Sakshi Dnyaneshwar Mehetre
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void Digit(int Arr[], int iLength)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] >= 100 && Arr[iCnt] <= 999)
        {
            printf("%d\n",Arr[iCnt]);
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

    Digit(ptr, iSize);

    free(ptr);
    
    return EXIT_SUCCESS;

}