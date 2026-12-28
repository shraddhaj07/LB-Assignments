//check divisibility by 5
//problem Statement:Accept an integer and determine whether it  is divisible by 5 without leaving any remainder.
//time complexity of this is O(1) .
#include<stdio.h>
#include<stdlib.h>

void CheckDivisibility(int iNo)
{
    if((iNo%5)==0)
    {
        printf("Number is divisible by 5");
    }
    else{
        printf("Number is not divisible by 5.");
    }
}

int main()
{
    int iValue=0;

    printf("Enter number:");
    scanf("%d",&iValue);

    CheckDivisibility(iValue);

    return EXIT_SUCCESS;
}
