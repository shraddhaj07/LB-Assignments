//Accept amount in US dollar and return its currency in Indian currency.
//Consider 1$ as 70 Rs.
//Input:10
//Output:700
//Input:3
//Output:270

#include<stdio.h>
#include<stdlib.h>

#define RATE 70
int DollarToINR(int iNo)
{
    return iNo*RATE;
    
}
int main()
{
    int iValue=0,iRet=0;

    printf("Enter Dollars:");
    scanf("%d",&iValue);

    iRet=DollarToINR(iValue);

    printf("Value in INR is %d",iRet);
    return EXIT_SUCCESS;
}