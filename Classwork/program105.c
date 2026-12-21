#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool checkPerfect(int iNo)
{
     int iCnt = 0, iSum = 0;
     
     for (iCnt = 1; iCnt <= iNo/2; iCnt++)
    {   
        if((iNo % iCnt) == 0)
        {
           iSum = iSum + iCnt;
        }
        
    }
    
    if(iSum == iNo)
    {
        return true;
    }
    else
    {
        return false;
    }    
}
int main()
{
    int iValue = 0 ;
    bool bRet = false;
   
    printf("Enter the number :\n");
    scanf("%d",&iValue);
     
    bRet = checkPerfect(iValue);

    if(bRet == true)
    {
        printf("It is perfect number\n");
    }
    else
    {
        printf("It is not perfect number\n");   
    }


    return EXIT_SUCCESS;
}

// time complexity : O(N/2)