//Check admission eligibility
//Problem statement:A student is eligible for admission if the student's marks are atleast 60 and age is atleast 17 years.accept both values and determine eligibility.Negative age or marks outside 0-100 must be treated as invalid input.

#include<stdio.h>
#include<stdlib.h>

void CheckAdmission(float fMarks,int iAge)
{
    if((iAge<0) || (fMarks<0)||(fMarks>100))
    {
        printf("Invalid Input");
    }
    else if((fMarks>=60)&&(iAge>=17))
    {
        printf("Student is eligible for admission");
    }
    else{
        printf("Student is not eligible for admission.");
    }

}
int main()
{
    float fMark=0.0f;
    int iAGE=0;
    printf("Enter marks and age:");
    scanf("%f %d",&fMark,&iAGE);

    CheckAdmission(fMark,iAGE);

    return EXIT_SUCCESS;
}