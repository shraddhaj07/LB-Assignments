//Write a program to find factorial of a given number.
//Input:5
//Output:120  (5*4*3*2*1)

#include<stdio.h>
#include<stdlib.h>

int Factorial(int iNo)
{
    int i=0,fact=1;

    for(i=1;i<=iNo;i++)
    {
        fact=fact*i;

    }
    return fact;
}
int main()
{
    int iValue=0,iRet=0;

    printf("Enter number:");
    scanf("%d",&iValue);

    iRet=Factorial(iValue);

    printf("Factorial of number is: %d",iRet);

    return EXIT_SUCCESS;
}