// Reverse the array in place

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool CheckPallindrome(int Arr[], int iLength)
{
   int iStart = 0, iEnd = 0;

   iStart = 0;
   iEnd = iLength -1;
   bool bFlag = false;

   bFlag = true;

   while(iStart < iEnd)
   {
        if(Arr[iStart] != Arr[iEnd])
        {
            bFlag = false;
            break;
        }
        iStart++;
        iEnd--;
   }

   return bFlag;
   
}

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0;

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

    if(CheckPallindrome(ptr, iSize))
    {
        printf("It is a Palindrom");
    }
    else
    {
        printf("It is not pallindrom");
    }
   
    free(ptr);

    return EXIT_SUCCESS;
}