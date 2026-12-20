/*
Write a C program that uses functions to evaluate a simple arithmetic expression given two numbers and an operator. 

Description: 

->The program should prompt the user to enter two floating-point numbers and an arithmetic operator (+, -, *, /).
->A separate function must be written for each operation (add, subtract, multiply, divide). 
->A selector function should take the operator as a parameter and call the appropriate function, returning the result to main. 
->Division by zero must be handled gracefully inside the divide function. 

*(exit(0) is a fn defined inside stdlib.h to immediately terminates your c pgm.)
Pre-requisites: Functions, Switch/Conditionals, Float Arithmetic, Error Handling.
*/

#include<stdio.h>
#include<stdlib.h>

float select(char op,float a,float b);        //selector function

float add(float a,float b);   //addition function

float sub(float a,float b);   //subtraction function

float mul(float a,float b);   //multiplication function

float divide(float a,float b);   //division function

int main()
{
float num1,num2,result;
char operation;

printf("Enter two floating-point numbers:\n ");
scanf("%f %f",&num1,&num2);

printf("Enter an arithmetic operator (+, -, *, /) :\n ");
// a space before %c ignores leftover white space/newline from previous input
scanf(" %c",&operation);     

//function call to select function to perform required calculation
result=select(operation,num1,num2);

printf("\n%.2f %c %.2f = %.2f\n",num1,operation,num2,result);

return 0;
}


//selector function definition
float select(char op,float a ,float b)
{

float result;
switch (op)
{
case '+':
    result=add(a,b);
    break;

case '-':
    result=sub(a,b);
    break;

case '*':
    result=mul(a,b);
    break;
    
case '/':
    result=divide(a,b);
    break;    


default:
  printf("invalid operation\n");
  exit (0);                    //functions terminates here if operation is not +,-,* or /.
    break;
}
}

// Adiition function definition
float add(float a,float b)
{
    return(a+b);
}

// subtraction function definition
float sub(float a,float b)
{
    return(a-b);
}

// multiplication function definition
float mul(float a,float b)
{
    return(a*b);
}

// division function definition
float divide(float a,float b)
{
    
 //for handling division by 0 
    if(b==0)
    {
        printf("division by 0 is undefined\n");
        exit (0);           //functions terminates here if b=0
    }
    else
    {
    return(a/b);
    }
    
}