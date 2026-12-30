//Calculate student grade
//Problem statement:Accept the marks of a student out of 100 and display the grade according to the following criteria.Marks outside 0-100 are invalid.

#include<stdio.h>
#include<stdlib.h>

void DisplayGrade(float fMarks)
{
    if((fMarks<0)||(fMarks>100))
    {
        printf("Invalid marks!");
    }
    else if(fMarks>=90)
    {
        printf("Grade A");
    }
    else if(fMarks>=75)
    {
        printf("Grade B");
    }
    else if(fMarks>=60)
    {
        printf("Grade C");
    }
    else if(fMarks>=40)
    {
        printf("Grade D");
    }
    else{
        printf("Grade F");
    }

}

int main()
{
    float fMark=0.0f;

    printf("Enter marks:");
    scanf("%f",&fMark);

    DisplayGrade(fMark);

    return EXIT_SUCCESS;
}