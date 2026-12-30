//Write a program to find even factorial of a number
//Input:5
//Output:8(5*2)

#include<stdio.h>
#include<stdlib.h>

int EvenFactorial(int iNo)
{
    int i=1,iFact=1;
    for(i=2;i<=iNo;i=i+2)
    {
        iFact=iFact*i;
    }
    return iFact;


}
int main()
{
    int iValue=0,iRet=0;

    printf("enter number:");
    scanf("%d",&iValue);

    iRet=EvenFactorial(iValue);

    printf("Even factorial of number is:%d",iRet);

    return EXIT_SUCCESS;
}