///////////////////////////////////////////////////////////////////////////
//
//Function : WhiteSpace
//Description : Recursive program to accept string from user and count number of white spaces
//Input : String
//Output : Integer
//Author : Saniya Sopan Katkar
//Date : 15/12/2026
//
////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int WhiteSpace(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        if(*str == " ")
        {
            iCount++;
        }
        str++;

        WhiteSpace(str);

    }
    return iCount;

}
int main()
{
    char arr[20];
    int iRet = 0;

    printf("Enter string :\n");
    scanf("%[^'\n']s",arr);

    iRet = WhiteSpace(arr);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}