//Writea program which accept area in square foot and convert it into square meter.
//1Square feet=0.0929 Square meter.

#include<stdio.h>

double SquareMeter(float iNo)
{
    double dMeter=0.0;

    dMeter=iNo*0.0929;

    return dMeter;

}

int main()
{
    float fValue=0;
    double dRet=0.0;

    printf("Enter Area in square foot:");
    scanf("%f",&fValue);

    dRet=SquareMeter(fValue);

    printf("Coversion of Square foot to square meter is:%lf",dRet);


    return 0;
}

