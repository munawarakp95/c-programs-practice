/*
Write a C program that takes a string from the user and reverses its characters using an iterative approach. 
Description: 
->The program should prompt the user to enter a sequence of characters. 
->It must then swap or move the characters within the string using a loop until the entire string is reversed.
->The final resulting string should be displayed on the screen. 

Pre-requisites: Loops, Strings. Operators.
*/

#include<stdio.h>
#include<string.h>

int main()
{
    
    char str[20]={0};

    printf("enter your string\n");
    scanf("%s",str);

   
    //finding length of the string
    int len=strlen(str)-1;

    //swapping characters from both end iteratively
    for(int i=0;i<=len/2;i++)
    {
       char temp=str[i];
        str[i]=str[len-i];
        str[len-i]=temp;
    }
    
    
    printf("Reversed string:%s\n",str);

    return 0;
}