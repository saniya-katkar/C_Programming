///////////////////////////////////////////////////////////////////////////
//
//Function : Display
//Description : Recursive program to accept number from user and display the pattern
//Input : Integer
//Output : 5   *   4   *   3   *   2   *   1   *
//Author : Saniya Sopan Katkar
//Date : 15/12/2026
//
////////////////////////////////////////////////////////////////////////////


#include<stdio.h>
#include<stdlib.h>
void Display(int iNo)
{
    static int iCnt = 0;
    static int iFlag = 0;

    if(iFlag == 0)
    {
        iCnt = iNo;

        iFlag = 1;
    }
   
    if(iCnt > 0 )
    {
        printf("%d\t*\t",iCnt);
        iCnt--;
        Display(iNo);
    }

}

int main()
{
    int iValue = 0;

    printf("Enter the frequency : \n");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;

}