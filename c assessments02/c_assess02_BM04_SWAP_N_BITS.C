/*
 Write a C program that takes two integers and swaps n bits starting from a given position in both numbers. 

 Description: 
-> The program should prompt the user to enter two integers, a starting bit position, and the number of bits (n) to be swapped.
-> It must then exchange the n consecutive bits at the specified position between the two numbers — the bits from the first number go into the second, and vice versa 
-> all remaining bits in both numbers stay exactly as they were.
-> Both final values should be displayed on the screen after the swap. 

Pre-requisites: Bitwise Operators, Loops, Assignment Operators. 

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
     
    //extracting the required bits from first number
     int extracted_bit1=num1&(((1<<n)-1)<<start_position);

    //extracting the required bits from second number 
     int extracted_bit2=num2&(((1<<n)-1)<<start_position);

    //clearing n bits of first number from starting position given 
     num1&=~(((1<<n)-1)<<start_position);
 
     //clearing n bits of second number from starting position given
     num2&=~(((1<<n)-1)<<start_position);

     //swapping n bits from given starting position
     num1=num1|extracted_bit2;
     num2=num2|extracted_bit1;

      printf("%d after replacing %d bits starting %d postion from %d = %d\n\n",first_num,n,start_position,second_num,num1);
    
      printf("%d after replacing %d bits starting %d postion from %d = %d\n\n",second_num,n,start_position,first_num,num2);
   

     return 0;
}