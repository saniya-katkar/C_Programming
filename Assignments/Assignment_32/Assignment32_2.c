///////////////////////////////////////////////////////////////////////////
//
//Function : Display
//Description : Recursive program to display the pattern
//Input : Integer
//Output : 1    2    3    4    5   
//Author : Saniya Sopan Katkar
//Date : 15/12/2026
//
////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int iCnt = 1;

    if(iCnt <= 5 )
    {
        printf("%d\t",iCnt);
        iCnt++;
        Display();
    }


}

int main()
{

    Display();

    return EXIT_SUCCESS;
}