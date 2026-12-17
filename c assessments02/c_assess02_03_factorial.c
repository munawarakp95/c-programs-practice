/*
Write a C program that takes a positive integer from the user and calculates its 
factorial. 

Description: 
->The program should prompt the user to enter a single whole number. 
->It must then calculate the factorial of that number (product of all positive integers from 1 up to the number entered)
->The final result should be displayed clearly on the screen.
->The program should also account for the fact that the factorial of 0 is 1.

0!=1
5!=5*4*3*2*1=120

Pre-requisites: Operators, Data Types, Loops.
*/

#include<stdio.h>

int main()
{

 //factorial initialised to value 1 (0!=1)  
 int num,factorial=1;

printf("enter a whole number:\n" );
scanf("%d",&num);

//checking if the entered number is negetive
if(num<0)
{
    printf("Factorials are not defined for negetive numbers\n");
}

else
{
// multiplying all integers from 1 to num  
for(int i=1;i<=num;i++)
{
factorial*=i;
}

 printf("Factorial of %d is %d\n",num,factorial);
}


return 0;
}