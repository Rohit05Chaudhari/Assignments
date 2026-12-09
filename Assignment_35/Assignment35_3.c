#include<stdio.h>
#include<stdlib.h>

//Recursive
int Small(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        if((*str >= 'a') && (*str <= 'z'))
        {
            iCount++;
        }
        str++;
        Small(str);
    }
    return iCount;
}

int main()
{
    int iRet = 0;
    char arr[50];

    printf("Enter string : \n");
    scanf("%[^'\n']s",arr);

    iRet = Small(arr);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}