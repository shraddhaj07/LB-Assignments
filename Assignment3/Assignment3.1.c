//Write a program which accept one number from user and print that number of even numbers on screen

#include<stdio.h>
void PrintEven(int iNo)
{
    int iCnt=0;
    int iEven=2;

    if(iNo<=0)
    {
        return;
    }
    while(iCnt<iNo)
    {
        printf("%d\t",iEven);

        iEven=iEven+2;
        iCnt++;
    }
}
int main()
{
    int iValue=0;

    printf("Enter number:");
    scanf("%d",&iValue);
    PrintEven(iValue);

    return 0;

}
