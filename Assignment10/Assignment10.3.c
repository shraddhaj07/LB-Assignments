//Write a program which accept distance in kilometer and convert it into meter.(1km=1000m)

//Input:5
//Output:5000;

#include<stdio.h>
#include<stdlib.h>

int KMtoMeter(int iNo)
{
    int iMeter=0;

    iMeter=iNo*1000;

    return iMeter;

}
int main()
{
    int iValue=0,iRet=0;
    
    printf("Enter kilometer:");
    scanf("%d",&iValue);

    iRet=KMtoMeter(iValue);

    printf("The conversion of given distance from kilometer to meter is:%d",iRet);

    return EXIT_SUCCESS;
}