// 1. Write a program which accepts a number from the user
// and prints that number of $ and * symbols alternately on the screen.
// Input : 5
// Output: $  *  $  *  $  *  $  *  $  *
//
// Input : 3
// Output: $  *  $  *  $  *
//
// Input : -3
// Output: $  *  $  *  $  *

#include<stdio.h>
#include<stdlib.h>

void Pattern(int iNo)
{
    int temp=0;
    for(temp=0;temp<iNo;temp++)
    {
        printf("$ * ");

    }
   
}
int main()
{
    int iValue=0;

    printf("Enter number:");
    scanf("%d",&iValue);

    Pattern(iValue);

    return EXIT_SUCCESS;

}
