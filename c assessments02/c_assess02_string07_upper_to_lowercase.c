/*
Write a C program that takes a string from the user and converts all uppercase letters into their corresponding lowercase letters. 

Description: 
->The program should prompt the user to enter a sequence of characters.
->It must then check each character individually.
->If a character is an uppercase letter, the program should convert it to its lowercase equivalent.
->If the character is already lowercase or is not a letter at all, the program should leave it exactly as it is.
->The final modified string should be displayed on the screen. 

Pre-requisites: Loops, Strings, Conditional Statements, ACII. 
*/

#include<stdio.h>

int main()
{
char str[50];
int i=0;

    printf("enter a sentence :\n");
    fgets(str,sizeof(str),stdin);

//loop through string until reaching null terminator
  while(str[i]!='\0')
  {
    //checking for uppercase alphabets
    if(str[i]>='A' && str[i]<='Z')
    {
        /*
        ASCII VALUES
        0-9   48-57 
        A-B   65-90
        a-b   97-122
        'a'   65+32  ->'A'+32

        */   
        str[i]=str[i]+32;   //converting uppercase alphabet to lowercase alphabets
    }
    i++;
  }

printf("modified string: %s",str);

return 0;
}