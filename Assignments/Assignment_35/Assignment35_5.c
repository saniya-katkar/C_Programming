///////////////////////////////////////////////////////////////////////////
//
//Function : Reverse
//Description : Recursive program to accept number from user and return its reverse number
//Input : Integer
//Output : Integer
//Author : Saniya Sopan Katkar
//Date : 15/12/2026
//
////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Reverse(int iNo)
{
    static int iRev = 0;
    int iDigit = 0;

    if(iNo != 0)
    {
        iDigit = iNo % 10;

        iRev = (iRev * 10) + iDigit;

        iNo = iNo / 10;

        Reverse(iNo);
    }

    return iRev;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number: ");
    scanf("%d", &iValue);

    iRet = Reverse(iValue);

    printf("Reverse number is: %d\n", iRet);
    return EXIT_SUCCESS;
}
