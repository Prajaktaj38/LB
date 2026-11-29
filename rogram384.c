// Accept n elements from user and display

#include<stdio.h>
#include<stdlib.h>

int MaxMin(int Arr[], int Length)
{
    int iMin = 0, iMax = 0, iCnt = 0;
  
    for(iCnt = 0, iMAx = Arr[0], iMin = Arr[0]; iCnt < Length; iCnt++)
    {
        if(Arr[iCnt] > iMax)
        {
            iMax = Arr[iCnt];
        }
        else if(Arr[iCnt] < iMin)
        {
            iMin = Arr[iCnt];
        }        
    }
    
    printf("Maximum element is : %d\n", iMax);
    printf("Minimum element is : %d\n", iMin);   
}

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0, iRet = 0;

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

    free(ptr);

    return EXIT_SUCCESS;
}