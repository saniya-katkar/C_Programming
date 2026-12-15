/*
    ---------------------------------------------------
                     Operation ||
    ---------------------------------------------------           
     Result 1         Result 2           Final result
    ---------------------------------------------------    
        True            True                True                // Short Circuit evaluation
        True            False               True                // Short Circuit evaluation
        False           True                True 
        False           False               False 
    ---------------------------------------------------    
*/

#include<stdio.h>
#include<stdlib.h>

void checkDivisible(int iNo)
{
    if(((iNo % 3) == 0) || ((iNo % 5) == 0))
    {
        printf("No is divisible by 3 or 5 \n");
    }
    else
    {
         printf("No is not divisible by 3 or 5 \n");
    }
}

int main()
{
    int iValue = 0;

    printf("Enter the number :\n");
    scanf("%d",&iValue);

    checkDivisible(iValue);

    return EXIT_SUCCESS;
}