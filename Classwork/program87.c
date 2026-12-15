#include<stdio.h>
#include<stdlib.h>

void checkDivisible(int iNo)
{
    if((iNo % 3) == 0)
    {   
        if((iNo % 5) == 0)
        {
            printf("No is divisible by 3 and 5 \n");
        }
        else
        {
            printf("No is not divisible by 3 and 5 \n");
        }    
    }
    else
    {
         printf("No is not divisible by 3 and 5 \n");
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