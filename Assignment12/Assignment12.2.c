//Write a program which accept number from user andcheck whether it contains 0 in it or not.
//Input:2395
//output:there is no zero

//Input:1018
//Output:It contains zero

#include<stdio.h>

#define TRUE 1
#define FALSE 0
typedef int BOOL;

BOOL ChkZer0(int iNo)
{
    int iDigit = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        if(iDigit == 0)
        {
            return TRUE;
        }

        iNo = iNo / 10;
    }

    return FALSE;

}
int main()
{
    int iValue=0;
    BOOL bRet=FALSE;

    printf("Enter number:");
    scanf("%d",&iValue);

    if(bRet==TRUE)
    {
        printf("It contains zero");
    }
    else
    {
        printf("It does not contain zero");
    }


}