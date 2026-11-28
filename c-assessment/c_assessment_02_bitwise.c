/*
You are given an 8-bit register represented as an unsigned char. Write a function to: 
● Set the 3rd bit (bit index 2). 
● Clear the 6th bit (bit index 5). 
● Toggle the 1st bit (bit index 0). Return the modified register value.  

to set    ->reg|(1<<n)
to clear  ->reg&~(1<<n)
to toggle ->reg^(1<<n)
*/
#include<stdio.h>

//function declaration
unsigned char modify_register(unsigned char reg);
// main fuction
int main()
{
  unsigned char value=0b00100000;  //ob-binary value suffix

  printf("\nRegister value before modification=%u\n\n",value);

   /*
                   7  6  5  4  3  2  1  0
   value           0  0  1  0  0  0  0  0  ---->32
   set 3rd bit     0  0  1  0  0  1  0  0
   clear 6th bit   0  0  0  0  0  1  0  0
   toggle 1st bit  0  0  0  0  0  1  0  1
-----------------------------------------------
   modified value  0  0  0  0  0  1  0  1  ----> 5
   */


  //fuction call 
  value= modify_register(value);

  //printing the modified value
  printf("modified register value=%u\n\n",value);

  return 0;

}
//function definition
unsigned char modify_register(unsigned char reg)
{
 //setting 3 rd bit (bit index=2)
  reg|=(1<<2);

  //clearing 6th bit (bit index=5)
  reg&=~(1<<5);

  //toggling 1 st bit (bit index=0)
  reg^=(1<<0);

  //returning modified value
  return reg;
 }
