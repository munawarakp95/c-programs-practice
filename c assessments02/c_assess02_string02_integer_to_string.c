/*
 Write a C program that takes an integer from the user and converts it into a string of characters. 

 Description:
->The program should prompt the user to enter a whole number. 
->It must then process this integer and store each of its digits as characters within a character array (string).
->The resulting string should represent the number exactly as it was entered.
->Include a negative sign if the number is less than zero.
->The program should display the resulting string on the screen. 





Pre-requisites: Strings, Loops, Operators. 
*/

#include<stdio.h>

int main()
{
 int integer,is_neg=0,i=0;
 char str[20];

 printf("Enter a whole number:\n ");
 scanf("%d",&integer);

 //When the integer=0
 if(integer==0)
 {
    str[0]='0';
    str[1]='\0';
   printf("The string=%s",str);
   return 0;            //program will terminates here
 }

 
 //dealing with negetive numbers
 if(integer<0)
 {
 is_neg=1;
 integer=-integer;  //converting to +ve number
}

while(integer>0)
{
    str[i]=(integer%10+'0');  //num(0-9)+'0' converts equivalent ASCII Values(0-9)
    integer=integer/10;
    i++;
}
if(is_neg==1)                
{
str[i]='-';                   //- ve sign is appended here just before terminating character
i++; 
}
str[i]='\0';                  //adding terminating character

//reversing the order before printing
for(int j=0;j<i/2;j++)
{
    int temp=str[j];
    str[j]=str[i-1-j];
    str[i-1-j]=temp;
}

printf("The string=%s",str);

return 0;
}