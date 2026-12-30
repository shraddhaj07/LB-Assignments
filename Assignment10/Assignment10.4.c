//Writea program which accept temperature in Farenheit and convert it into celcius.
//(1celcius=(Farenheit-32)*(5/9))

#include<stdio.h>
#include<stdlib.h>

double FhToCs(float fTemp)
{
    return((fTemp-32)*(5.0/9.0));


}
int main()
{
    float fValue=0.0;
    double dRet=0.0;

    printf("Enter temperature in Farenheit:");
    scanf("%f",&fValue);

    dRet=FhToCs(fValue);

    printf("The temperature from Farenheit to Celcius is:%3lf",dRet);

    return EXIT_SUCCESS;
}