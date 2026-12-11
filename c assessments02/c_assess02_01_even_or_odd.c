/*
Write a C program that takes an integer from the user and determines whether 
the number is even or odd. 
Description: 
-> The program should prompt the user to enter a whole number. 
-> It must then check if the number is perfectly divisible by 2
   -> If it is, the program should display that the number is even
   -> otherwise, it should display that the number is odd. 
-> The program should handle both positive and negative integers. 
   (Pre-requisites: Conditional Statements, Operators)

*/
#include<stdio.h>

int main()
{
 int num;

//Read a whole number from user
 printf("Enter a whole number:\n");
 scanf("%d",&num);

 //check if the number is cleanly divisible by 2 to determine even or odd
 if(num%2==0)
 {
    printf("The number %d is even\n",num);
 }
 else 
 {
   printf("The number %d is odd\n",num);
 }
 

 //return statements require to ensure program ended successfully.
 return 0;
}
