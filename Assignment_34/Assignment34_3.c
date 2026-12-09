#include<stdio.h>
#include<stdlib.h>

//Recursive
int StrLen(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        iCount++;
        str++;
        StrLen(str);
    }
    return iCount;
}

int main()
{
    int iRet = 0;
    char arr[20];

    printf("Enter string : \n");
    scanf("%s",arr);

    iRet = StrLen(arr);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}