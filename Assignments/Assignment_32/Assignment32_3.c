///////////////////////////////////////////////////////////////////////////
//
//Function : Display
//Description : Recursive program to display the pattern
//Input : Integer
//Output : 5   4   3   2   1  
//Author : Saniya Sopan Katkar
//Date : 15/12/2026
//
////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int iCnt = 5;

    if(iCnt > 0 )
    {
        printf("%d\t",iCnt);
        iCnt--;
        Display();
    }


}

int main()
{
    Display();

    return EXIT_SUCCESS;
}