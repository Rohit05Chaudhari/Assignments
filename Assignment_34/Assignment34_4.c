#include<stdio.h>
#include<stdlib.h>

//Recursive
int Fact(int iNo)
{
    static int iFact = 1;

    if(iNo != 1)
    {
        iFact = iFact * iNo;
        Fact(iNo-1);
    }
    return iFact;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number : \n");
    scanf("%d",&iValue);

    iRet = Fact(iValue);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}