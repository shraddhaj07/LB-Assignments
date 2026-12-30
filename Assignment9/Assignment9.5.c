//Write a program which returns difference between Even factorial and odd factorial of a number.
//input:5
//Output:-7(8 -15)

#include<stdio.h>
#include<stdlib.h>

int FactDiff(int iNo)
{
    int i=0, iEvenFact=1,iOddFact=1;
    
    for(i=1;i<=iNo;i++)
    {
        if((i%2)==0)
        {
            iEvenFact=iEvenFact*i;
        }
        else
        {
            iOddFact=iOddFact*i;
        }
    }
    return(iEvenFact-iOddFact);


}
int main()
{
    int iValue=0,iRet=0;

    printf("enter number:");
    scanf("%d",&iValue);

    iRet=FactDiff(iValue);

    printf("Factorial difference is:%d",iRet);

    return EXIT_SUCCESS;
}