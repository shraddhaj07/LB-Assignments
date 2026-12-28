//Identify character type
//Problem statement:Accept a single character and determine whether it is an uppercase alphabet,lowercase alphabet,digit or a special character.Use character comparisions without using library character classification functions.

#include<stdio.h>
#include<stdlib.h>

void CheckCharacterType(char cValue)
{
     if((cValue>='A') && (cValue<='Z'))
    {
        printf("Uppercase alphabet");
    }
    else if((cValue>='a') && (cValue<='z'))
    {
        printf("Lowercase alphabet");
    }
    else if((cValue>='0') && (cValue<='9'))
    {
        printf("Digit");
    }
    else
    {
        printf("Special character");
    }
}
int main()
{
    char cVal='\0';

    printf("enter a character:");
    scanf("%c",&cVal);

    CheckCharacterType(cVal);

    return EXIT_SUCCESS;
}