/*
 Write a C program that takes an integer from the user and extracts (n) bits starting 
from a specific bit position. 

Description: 
->The program should prompt the user to enter a number, a starting position, and the number of bits to be retrieved.
->It must then isolate that specific sequence of bits from the original value and display the resulting number on the screen.
->The other bits in the number should not affect the final output. 

Pre-requisites: Bitwise Operators.
*/

#include<stdio.h>

int main()
{
int num,n,start_position,result;

printf("enter the number:\n");
    scanf("%d",&num);

    printf("enter the starting postion:\n");
    scanf("%d",&start_position);

    printf("enter the number of bit to extracted:\n");
    scanf("%d",&n);
   
    /*
    mask=(1<<n)-1
    to extract n bits -->&mask
    from starting point -->mask<<starting point
    result=result>>starting point
    */
    int mask=(1U<<n)-1;

    result=(num&(mask<<start_position))>>start_position;
    // or
    //result=(num>>start_position)&mask;

    printf("extracted number:%d\n",result);

return 0;
}