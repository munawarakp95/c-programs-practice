/*
Write a C program to generate the Fibonacci series up to a given number of terms. 

Description: 
->The program should prompt the user to enter the number of terms (n). 
->It should then generate the Fibonacci sequence, where each number is the sum of the two preceding ones
( starting from 0 and 1.)
->The program must display the sequence up to the specified number of terms.
 
fibonacci series - 0 1 1 2 3 5 8 . . .

Pre-requisites: Loops, Variables, Basic Arithmetic Operations
*/

#include<stdio.h>

int main ()
{

//setting starting 2 numbers as 0 and 1
    int num,n1=0,n2=1;

    printf("enter the number of terms\n");
    scanf("%d",&num);

    printf("First %d terms of Fibonacci series:\n",num);
    printf("-----------------------------\n");
    
//print current term and shift the next 2 Fibonacci numbers.
    for(int i=1;i<=num;i++)
    {
       printf("%d ",n1);
       int temp=n1+n2;
       n1=n2;
       n2=temp;
    }

    return 0;
}