//Write a program which aceept numebr from user and count frequency of two in it.
//input:2395
//Output:1

#include<stdio.h>

#define TRUE 1
#define FALSE 0
typedef int BOOL;

BOOL CountTwo(int iNo)
{
    int iDigit=0,iCount = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        if(iDigit==2)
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

    iRet=CountTwo(iValue);

    printf("Frequency of two is:%d",iRet);

    return 0;
}