/*
Write a C program that uses a function to check whether a given number is a Perfect Number. 

Description:
-> The program should prompt the user to enter a positive integer. 
-> A separate function must be written that computes the sum of all proper divisors of the number (excluding the number itself) 
-> Returns whether the sum equals the original number. 
-> The main function should display whether the number is perfect or not. 
   (Example: 6 = 1+2+3, 28 = 1+2+4+7+14) 

Pre-requisites: Functions, Loops, Return Values. 
*/

#include<stdio.h>

//declaring the function
 int Perfect_num( int a);

int main()
{
int num;


printf("Enter a positive number to check:\n ");
scanf("%d",&num);

//calling the function and checking
if(Perfect_num(num)==1)
{
    printf("%d is a Perfect number\n",num);
}
else
{
   printf("%d is not a Perfect number\n",num);
}
return 0;
}

int Perfect_num( int a)
{
    int sum=0;

  //sum all proper divisors of a (fom 0 to a-1)
    for(int i=1;i<a;i++)
    {
      if(a%i==0)
      sum=sum+i;

    }

    //return 1 if sum equals original number. else 0
   if(a==sum)
   {
    return 1 ;
   }
   else
   {
    return 0;
   }

}