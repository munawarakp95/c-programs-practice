/*
question:
write a program to count total numbers of digits and alphabets in a string and print it?
eg:
string:munawara345
no of digits=3
no of alphabets=8 

ASCII VALUES
0-9   48-57
a-b   65-90
A-B   97-122
' '   32        ->Space
*/

#include<stdio.h>

int main()
{
  char string[20];
  int i=0 ,digits_count=0,alphabet_count=0;

  //reading the string from user
  printf("enter your string\n");
  scanf("%19s",&string);
/*direct methode

  while(string[i])
  {
   if(string[i]>='0' && string[i]<='9')
   {
    digits_count++;
   }
   if(string[i]>='a' && string[i]<='z')
   {
    alphabet_count++;
   }
  if(string[i]>='A' && string[i]<='Z')
   {
    alphabet_count++;
   }
   i++;
  }
*/


//ascii value methode
  while(string[i])
  {
   if(string[i]>=48 && string[i]<=57)
   {
    digits_count++;
   }
   if(string[i]>=65 && string[i]<=90)
   {
    alphabet_count++;
   }
  if(string[i]>=97 && string[i]<=122)
   {
    alphabet_count++;
   }
   i++;
  }

printf("total count of digits=%d\n",digits_count);  
printf("total count of alphabets=%d\n",alphabet_count);  

    return 0;
}

