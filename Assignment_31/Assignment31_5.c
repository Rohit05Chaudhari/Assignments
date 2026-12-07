#include<stdio.h>
#include<stdlib.h>

void DigitsSum(int Arr[], int iLength)
{
    int iCnt = 0;
    int iDigitsSum = 0;
    int iDigit = 0, iNo = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iNo = Arr[iCnt];
        iDigitsSum = 0;
        
        while (iNo != 0)
        {
            iDigit = iNo % 10;
            iDigitsSum = iDigitsSum + iDigit;
            iNo = iNo / 10;
        }
        printf("%d\t",iDigitsSum);
    }  
}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0;
    int *ptr = NULL;

    printf("Enter number of elements : \n");
    scanf("%d",&iSize);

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

    DigitsSum(ptr,iSize);
    
    free(ptr);

    return EXIT_SUCCESS;
}