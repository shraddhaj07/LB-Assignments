//Write a program to find odd factorial of a given number
//Input:5
//Output:15(1*3*5)

#include<stdio.h>
#include<stdlib.h>

int OddFactorial(int iNo)
{
    int i=0,iFact=1;
    for(i=1;i<=iNo;i=i+2)
    {
        iFact=iFact*i;
    }
    return iFact;
}
int main()
{
    int iValue=0,iRet=0;

    printf("Enter number:");
    scanf("%d",&iValue);

    iRet=OddFactorial(iValue);

    printf("the odd factorial of number is:%d",iRet);

    return EXIT_SUCCESS;
}
