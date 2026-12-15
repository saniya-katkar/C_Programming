///////////////////////////////////////////////////////////////////////////
//
//Function : Display
//Description : Recursive program to display the pattern
//Input : Integer
//Output : a   b   c   d   e   f   
//Author : Saniya Sopan Katkar
//Date : 15/12/2026
//
////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int iCnt = 1;
    static char ch = 'a';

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