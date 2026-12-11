/*
Write a C program that asks the user to enter a number and determines whether that number is prime or not. 

Description:
 A prime number is a natural number greater than 1 that cannot be formed by multiplying two smaller natural numbers. In simpler terms, it is a number 
that is only divisible by 1 and itself. 

-> Your program should take an integer as input and check if it has any divisors other than 1 and the number itself. If the user enters a 
-> number like 2, 3, or 5, the program should identify it as prime. 
-> if the user enters a number less than 2, or a number like 4 or 6 that can be divided by other 
   values, the program should state it is not prime.
->  You should use a simple loop to test for these divisors and a conditional statement to print the final result. 
 
Pre-requisites: Loops, Conditional Statements, Operators 
 
points: 1-negetive numbers ,0 and 1 is not prime numbers
         
 
*/

#include<stdio.h>

int main()
{
    //read input and initialize factor counter.
    int num,count=0;  
    printf("enter the number:\n");
    scanf("%d",&num);
  
    //count total divisors from 1 to num
    for (int i=1;i<=num;i++)
    {
        //increment the count value is i cleanly divides num.
        if(num%i==0)
        {
            count++;
        }
    }

    //Prime number has only 2 factors(1 and itself)
    if(count==2)
    {
        printf("the number %d is a Prime number\n",num);
    }
    else
    {
        printf("the number %d is not a Prime number\n",num);
    }

    return 0;
    }

