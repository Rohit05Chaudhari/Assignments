#include<stdio.h>
#include<stdlib.h>
//While
/*void Display()
{
    int iCount = 0;

    iCount = 5;
    while(iCount != 0)
    {
        printf("*\t");
        iCount--;
    }
}
*/
//Recursive
void Display()
{
    static int iCount = 5;
    
    if(iCount != 0)
    {
        printf("*\t");
        iCount--;
        Display();
    }
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}