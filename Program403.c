
// string revers display order

#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main()
{
    char Arr[20] = {'\0'};

    printf("Enter String : \n");
    scanf("%[^'\n']s", Arr );

    strrev(Arr);

    printf("Reverse string is : %S\n", Arr);

    return EXIT_SUCCESS;
}