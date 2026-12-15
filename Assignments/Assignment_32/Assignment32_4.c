///////////////////////////////////////////////////////////////////////////
//
//Function : Display
//Description : Recursive program to display the pattern
//Input : Integer
//Output : A   B   C   D   E   F   
//Author : Saniya Sopan Katkar
//Date : 15/12/2026
//
////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int iCnt = 1;
    static char ch = 'A';

    if(iCnt <= 6 )
    {
        printf("%c\t",ch);
        iCnt++;
        ch++;
        Display();
    }


}

int main()
{
    Display();

    return EXIT_SUCCESS;
}