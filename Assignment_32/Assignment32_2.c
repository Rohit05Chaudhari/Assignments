#include<stdio.h>
#include<stdlib.h>

//Recursive
void Display()
{
    static int iCount = 1;
    
    if(iCount <= 5)
    {
        printf("%d\t",iCount);
        iCount++;
        Display();
    }
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}