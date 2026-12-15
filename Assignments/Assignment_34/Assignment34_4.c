///////////////////////////////////////////////////////////////////////////
//
//Function : Fact
//Description : Recursive program to accept number from user and return its factorial
//Input : Integer
//Output : Integer
//Author : Saniya Sopan Katkar
//Date : 15/12/2026
//
////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Fact(int iNo)
{
    int iFact = 0;

    if(iNo > 0)
    {
        iFact = iNo * Fact(iNo - 1);
    }
    else
    {
        return 1;
    }

    return iFact;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number: ");
    scanf("%d", &iValue);

    iRet = Fact(iValue);

    printf("Factorial is: %d\n", iRet);

    return EXIT_SUCCESS;
}