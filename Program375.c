/*
    count frequency of a number accept from user
*/

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

//Bi-Directional search
bool SearchElement(int Arr[], int iLength,  int iNo)
{
    int iStart = 0, iEnd = 0;
    bool bFlag = false;

    iStart = 0;
    iEnd = iLength - 1;
    
    while(iStart <= iEnd)
    {   
        if((Arr[iStart]) == iNo  ||    (Arr[iEnd]) == iNo)
        {
            bFlag = true;
            break;;
        }
        iStart++;
        iEnd--;
    }   
    return bFlag;    
}

// Timme complexity : O(N)
    

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0, iValue = 0;
    bool iRet = false;
    
    printf("Enter number of elements : \n");
    scanf("%d", &iSize);

    ptr = (int*)malloc(iSize * sizeof(int));

    if(NULL == ptr)
    {
        printf("Error : Unable to allocate the memory");
        return EXIT_FAILURE;
    }

    printf("Enter the elements : \n");  
    for(iCnt = 0; iCnt < iSize; iCnt++ )
    {
        scanf("%d", &ptr[iCnt]);
    }

    printf("Enter the number that you want to search : \n");
    scanf("%d", &iValue);

    iRet = SearchElement(ptr, iSize, iValue); //Hybrid call

        if(iRet == true)
        {
            printf("%d is present in array.", iValue);
        }
        else
        {   
            printf("%d is  not present in array.", iValue);
        }  

    free(ptr);

    return EXIT_SUCCESS;
}