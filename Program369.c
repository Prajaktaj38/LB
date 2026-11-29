/*
    count frequency of a number accept from user
*/

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool SearchElement(int Arr[], int iLength,  int iNo)
{
    int iCnt = 0, iCount = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {    /*
            if(Arr[iCnt] == iNo)
        {
            return true;        //Bad programming practice
            break;
        }  
        else
        {
            return false;       //Bad programming practice
        }
        */       
    }
    if(iCnt == iLength )
    {   
        return false;
    }
    else
    {
        return true;
    }        
    
}
    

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