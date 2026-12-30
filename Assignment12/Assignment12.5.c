//Write a program which accept number from user andcount frequency of such a digits which are less than 6

#include<stdio.h>

#define TRUE 1
#define FALSE 0
typedef int BOOL;

BOOL CountFour(int iNo)
{
    int iDigit=0,iCount = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        if(iDigit<6)
        {
            iCount++;
        }

        iNo = iNo / 10;
    }

    return iCount;

}
int main()
{
    int iValue=0;
    int iRet=0;

    printf("Enter number:");
    scanf("%d",&iValue);

    iRet=CountFour(iValue);

    printf("Frequency of digits less than 6 is:%d",iRet);

    return 0;
}