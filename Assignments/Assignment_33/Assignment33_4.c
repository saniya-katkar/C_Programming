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

void Display(int iNo)
{
    static int iCnt = 1;
    static char ch = 'A';

    if(iCnt <= iNo )
    {
        printf("%c\t",ch);
        iCnt++;
        ch++;
        Display(iNo);
    }


}

int main()
{
    int iValue = 0;

    printf("Enter the frequency :\n");

    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}