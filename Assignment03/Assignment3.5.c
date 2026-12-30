//Accept one character from user and check whether that character is vowel(a,e,i,o,u) or not

#include<stdio.h>
typedef int BOOL;
#define True 1
#define False 0

BOOL ChkVowel(char iCh)
{
    
    if((iCh=='a')||(iCh=='e')||(iCh=='i')||(iCh=='o')||(iCh=='u')||
    (iCh=='A')||(iCh=='E')||(iCh=='I')||(iCh=='O')||(iCh=='U'))
    {
        return True;
    }
    else
    {
        return False;
    }

}
int main()
{
    char cValue='\0';
    BOOL bRet=False;


    printf("Enter character:");
    scanf("%c",&cValue);

    bRet=ChkVowel(cValue);

    if (bRet==True)
    {
        printf("It is a vowel");
    }
    else
    {
        printf("It is not a vowel");
    }
    return 0;

}