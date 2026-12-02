
// string revers display order

#include<stdio.h>
#include<stdlib.h>

void strrvx(char *str)
{
    int iLength = 0; 
    int iCnt = 0;
    char *start = str;
    char *end = NULL;
    char temp = '\0';

    while(*str != '\0')
    {
        iLength ++;
        str ++;
    }

    str--;
    end = str;

    while(start < end)
    {
        temp = *start;
        *start = *end;
        *end = temp;

        start++;
        end--;
    }
}

int main()
{
    char Arr[20] = {'\0'};

    printf("Enter String : \n");
    scanf("%[^'\n']s", Arr );

    strrvx(Arr);

    printf("Reverse string is : %S\n", Arr);

    return EXIT_SUCCESS;
}