///////////////////////////////////////////////////////////////////////////
//
//Function : Small
//Description : Recursive program to accept string from user and count number of small characters
//Input : String
//Output : Integer
//Author : Saniya Sopan Katkar
//Date : 15/12/2026
//
////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Small(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        if((*str >= 'a') && (*str <= 'z'))
        {
            iCount++;
        }
        str++;

        Small(str);

    }
    return iCount;

}
int main()
{
    char arr[20];
    int iRet = 0;

    printf("Enter string :\n");
    scanf("%[^'\n']s",arr);

    iRet = Small(arr);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}