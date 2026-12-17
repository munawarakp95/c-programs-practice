/*
Write a C program that uses a recursive function to find the GCD of two 
numbers using the Euclidean algorithm. 

Description: 
-> The program should prompt the user to enter two positive integers.
-> A recursive function must be written that repeatedly applies the Euclidean method  
    (replacing the larger number with the remainder of dividing the two until the remainder is zero.)
-> The GCD should be returned to the main function and displayed on the screen. 
 
Pre-requisites: Functions, Recursion, Modulus Operator.

euclidean methode 
gcd(a,b)=gcd(b,a%b) until a%b=0 and gcd will be last non zero remainder.
 
A recursive function is a function that calls itself inside its own code

*/

#include<stdio.h>

//function declaration
int GCD(int a,int b);

int main()
{
int num1,num2;

printf("Enter two positive integer:\n");

scanf("%d %d",&num1,&num2);

//function call inside the printf command
printf("The GCD of %d and %d is %d\n",num1,num2,GCD(num1,num2));

return 0;    
}

//GCD function definition as recursive function
int GCD(int a,int b)
{
    if(b==0)
    {
        return a;            //stops the recursion
     }
     else
     {
      return (GCD(b,a%b));  //Recursive call(function calls itself)
     }
}
