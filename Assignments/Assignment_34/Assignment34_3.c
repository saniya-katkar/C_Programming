///////////////////////////////////////////////////////////////////////////
//
//Function : Strlen
//Description : Recursive program to accept from user string and count number of characters
//Input : String
//Output : Integer
//Author : Saniya Sopan Katkar
//Date : 15/12/2026
//
////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Strlen(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        if(((*str >= 'A') && (*str <= 'Z')) || ((*str >= 'a') && (*str <= 'z')))
        {
            iCount++;
        }
        str++;

        Strlen(str);
    }
    return iCount;

}
int main()
{
    char arr[20];
    int iRet = 0;

    printf("Enter string :\n");
    scanf("%[^'\n']s",arr);

    iRet = Strlen(arr);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}