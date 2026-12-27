/*
Write a C program that takes a string from the user and checks whether it is a palindrome.

Description: 
->The program should prompt the user to enter a string.
->It must determine if the string reads the same forward and backward. 
->The program should then display a  message to the user stating whether the input is a palindrome or not. 
Pre-requisites: Loops, Control Statements, Strings and Operators. 
*/

#include<stdio.h>
#include<string.h>

int main()
{
    int is_palindrome=1; //Setting palindrome flag 1 initially
    char str[30]={0};

    printf("enter your string:\n");
    scanf("%29s",str);

    //starting 2 poniters at the start and end of the string
    int right=0;
    int left=strlen(str)-1;     

    //compare character moving fromboth ends of the string
    while(right<left)
    {
        if(str[right]!=str[left])
        {
            is_palindrome=0;  //mismatch found;mark as not a palindrome
            
        }
        right++; //move left side index forward 
        left--;  //move right side index backward

    }

    //print the final result based on the flag
    if(is_palindrome==1)
    {
        printf("%s id a Palindrome",str);
    }
    else
    {
        printf("%s id not a Palindrome",str);
    }

    return 0;
}