/*
  Write a C program that takes a string from the user and replaces every sequence of multiple consecutive spaces with a single space. 

  Description:
->The program should prompt the user to enter a sentence that may contain several spaces between words.
->It must then process the string to ensure that any instance where two or more blank spaces appear together is reduced to just one blank space.
->The final cleaned string should be displayed on the screen. 

0-9   48-57 
A-B   65-90
a-b   97-122
' '   32        ->Space

Pre-requisites:  Loops, Strings, Conditional Statements, ASCII, Operators 
*/

#include<stdio.h>

int main()
{
 char str[60];
 int read=0,write=0;

    printf("enter a sentence that may contain several spaces between words:\n");
    fgets(str,sizeof(str),stdin);
/*
fgets() is preferred over scanf() in C 
->because it prevents buffer overflows 
->reads spaces without stopping early
->keeps leftover characters from breaking later inputs.
*/

//loop through string until reaching null terminator
  while(str[read]!='\0')
  {
    //checking the current character and next character are NOT both spaces(ASCII VALUE-32)
    if(!(str[read]==32 && str[read+1]==32))
    {
    //copy current charatcter to the write position
    str[write]=str[read];
    write++;  //incrementing write index
    }
    read++;   //incrementing read index forward to check next character
  }

  //add null terminator at modified string
  str[write]='\0';

  //printing strings without any consecutive spaces
  printf("Modified sentence : %s",str);

return 0;
}