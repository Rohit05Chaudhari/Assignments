#include<stdio.h>
#include<stdlib.h>

//Recursive
void Display()
{
    static int iCount = 1;
    static char ch = 'A';
    if(iCount <= 6)
    {
        printf("%c\t",ch);
        iCount++;
        ch++;
        Display();
    }
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}