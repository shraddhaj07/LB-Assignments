//Wrie a program to accept  number from user and count frequency of 4 in it.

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

        if(iDigit==4)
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

    printf("Frequency of four is:%d",iRet);

    return 0;
}