#include<stdio.h>
#include<stdlib.h>

int FirstOcc(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] == iNo))
        {
            return iCnt;
        }
    }  
    return -1;
}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0;
    int iValue = 0;
    int *ptr = NULL;

    printf("Enter number of elements : \n");
    scanf("%d",&iSize);
    
    printf("Enter the number : ");
    scanf("%d",&iValue);
    
    ptr = (int*)malloc(iSize * sizeof(int));

    if(ptr == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d elements : \n",iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d : ",(iCnt + 1));
        scanf("%d",&ptr[iCnt]);
    }

    iRet = FirstOcc(ptr,iSize,iValue);

    if(iRet == -1)
    {
        printf("There is no such number");
    }
    else
    {
        printf("First occurrence of number is %d",iRet);
    }
    
    free(ptr);

    return EXIT_SUCCESS;
}