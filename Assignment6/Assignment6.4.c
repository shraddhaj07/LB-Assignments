//Check triangle validity
//Problem statement:Accept three integer values representing the length of the sides of a triangle.
//determine whether they can form a valid triangle.All sides must be positive,and the sum of any two sides must be greater than the third side.
// Expected Output:
// Input: 3 4 5 → Valid Triangle
// Input: 1 2 3 → Invalid Triangle
// Input: 0 4 5 → Invalid Triangle

#include<stdio.h>
#include<stdlib.h>

void CheckTriangle(int iSide1,int iSide2,int iSide3)
{
    if(iSide1 <= 0 || iSide2 <= 0 || iSide3 <= 0 
        ||(!(iSide1+iSide2>iSide3))
        ||(!(iSide2+iSide3>iSide1))
        ||(!(iSide1+iSide3>iSide2)))
    {
        printf("Invalid triangle\n");

    }
    else
    {
        printf("Trangle formed is valid\n");
    }
    return;

}
int main()
{
    int iS1=0,iS2=0,iS3=0;

    printf("Enter three sides:");
    scanf("%d %d %d",& iS1,&iS2,&iS3);

    CheckTriangle(iS1,iS2,iS3);

    return EXIT_SUCCESS;
}


