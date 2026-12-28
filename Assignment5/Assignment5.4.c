//Check divisibility by 3 and 5
//Problem statement:Accept an integer and determine whether it is divisible by both 3 and 5,only 3 ,only 5,or neither.

#include<stdio.h>
#include<stdlib.h>

void CheckMultipleDivisibility(int iValue)
{ if((iValue%3==0) && (iValue%5==0))
    {
        printf("Divisible by both 3 and 5");
    }
    else if(iValue%3==0)
    {
        printf("Divisible only by 3");
    }
    else if(iValue%5==0)
    {
        printf("Divisible only by 5");
    }
    else
    {
        printf("Not divisible by 3 or 5");
    }
}

int main(void)
{
    int iValue=0;

    printf("Enter number:");
    scanf("%d",&iValue);

    CheckMultipleDivisibility(iValue);

    return EXIT_SUCCESS;
}

