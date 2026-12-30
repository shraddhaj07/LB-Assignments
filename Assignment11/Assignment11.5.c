//Write a program which accept range from suer and display all numbers in between that range in reverse order.

#include<stdio.h>

void DisplayRangeRev(int iStart,int iEnd)
{
     int i=0;

    if(iStart>iEnd)
    {
        printf("Invalid Range");
    }
    for(i=iEnd;i>=iStart;i--)
    {
        printf("%d ",i);
    }


}
int main()
{
    int iValue1=0,iValue2=0;

    printf("Enter starting point:");
    scanf("%d",&iValue1);

    printf("Enter ending point:");
    scanf("%d",&iValue2);

    DisplayRangeRev(iValue1,iValue2);
    
    return 0;

}