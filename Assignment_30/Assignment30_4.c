#include<stdio.h>
#include<stdlib.h>

void Range(int Arr[], int iLength, int iStart,int iEnd)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] > iStart) && (Arr[iCnt] < iEnd))
        {
            printf("%d\t",Arr[iCnt]);
        }
    }  
}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0;
    int iValue1 = 0, iValue2 = 0;
    int *ptr = NULL;

    printf("Enter number of elements : \n");
    scanf("%d",&iSize);
    
    printf("Enter the starting point : ");
    scanf("%d",&iValue1);
    
    printf("Enter the ending point : ");
    scanf("%d",&iValue2);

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

    Range(ptr,iSize,iValue1,iValue2);
    
    free(ptr);

    return EXIT_SUCCESS;
}