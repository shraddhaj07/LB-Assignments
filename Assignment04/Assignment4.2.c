//Check even or odd number

#include<stdio.h>
#include<stdlib.h>

void CheckEvenodd(int iNo)
{
    if(iNo%2==0)
    {
        printf("Number is even");
    }
    else{
        printf("Number is odd");
    }
}
int main()
{
    int iValue=0;

    printf("Enter number:");
    scanf("%d",&iValue);

    CheckEvenodd(iValue);

    return 0;   
}