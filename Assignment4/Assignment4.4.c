//check vote eligibility
//problem statement:Accept the age of a person and determine whether a person is eligible to vote.A person must be atleast 18 years old to vote.A negative age should be considered invalid.

#include<stdio.h>
#include<stdlib.h>

void CheckVoteEligibility(int iAge)
{
    if(iAge<0)
    {
        printf("Invalid age entered.");
    }
    else if(iAge>=18)
    {
        printf("Person is eligible to vote.");
    }
    else
    {
        printf("Person is not eligible to vote.");
    }
}
    int main()
    {
        int iValue=0;

        printf("Enter your age:");
        scanf("%d",&iValue);

        CheckVoteEligibility(iValue);

        return EXIT_SUCCESS;
    }
