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

void Display(int iNo)
{
    static int iCnt = 1;

    if(iCnt <= iNo )
    {
        printf("%d\t",iCnt);
        iCnt++;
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