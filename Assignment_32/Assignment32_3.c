#include<stdio.h>
#include<stdlib.h>

//Recursive
void Display()
{
    static int iCount = 5;
    
    if(iCount >= 1)
    {
        printf("%d\t",iCount);
        iCount--;
        Display();
    }
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}