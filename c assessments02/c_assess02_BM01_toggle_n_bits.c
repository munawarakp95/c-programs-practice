/*
Write a C program that takes a number and toggles a specific number of bits (n) starting from a given position. 

Description:
 ->The program should prompt the user to enter an integer, a starting bit position, and the number of bits to be modified. 
 ->It must then change the state of those (n)  consecutive bits—switching 0s to 1s and 1s to 0s—while keeping all other bits in the number exactly as they were. 
 ->The final value of the number after the toggle operation should be displayed on the screen. 
Pre-requisites: Bitwise operators, Loops, Assignment operators.
*/

#include<stdio.h>

int main()
{

    int num,n,start_position;

    printf("enter the number:\n");
    scanf("%d",&num);

    printf("enter the starting postion:\n");
    scanf("%d",&start_position);

    printf("enter the number of bit to toggled:\n");
    scanf("%d",&n);
   
/* 
to toggle a bit:
  ^(1U<<n)
to toggle n bits:
   (1U<<n)-1
   eg:n=2
   1U<<2 -->0100
     -1 -->0011
when starting position is give:
    ^((1U<<n)-1)<<starting postion   

*/

num^=((1U<<n)-1)<<start_position;

printf("number after toggling %d bits from %d postion is %d\n\n",n,start_position,num);


return 0;

}