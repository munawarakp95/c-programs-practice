/*
Write a C program that takes a number and replaces n of its bits, starting from a given position, with another set of n bits from a second number. 

Description:
-> The program should prompt the user to enter two integers, a starting bit position, and the number of bits n to be modified.
-> It must then clear $n$ bits in the first number at the specified position and replace them with the corresponding $n$ bits from the second number.
-> The final resulting value should be displayed on the screen while all other bits in the first number remain unchanged. 

Pre-requisites: Bitwise Operators
*/

#include<stdio.h>

int main()
{
    int num1,num2,n,start_position;

    printf("enter first number:\n");
    scanf("%d",&num1);
    

    printf("enter second number:\n");
    scanf("%d",&num2);
    
     int first_num=num1,second_num=num2;

    printf("enter the starting postion:\n");
    scanf("%d",&start_position);

    printf("enter the number of bit to replaced:\n");
    scanf("%d",&n);

    //clearing n bits of first number from starting position given
    num1&=~(((1<<n)-1)<<start_position);
    
    //extracting n bits of second number from starting position given
    num2&=((1<<n)-1)<<start_position;

    num1=num1|num2;

    printf("%d after replacing %d bits starting %d postion from %d = %d\n\n",first_num,n,start_position,second_num,num1);
    return 0;
}