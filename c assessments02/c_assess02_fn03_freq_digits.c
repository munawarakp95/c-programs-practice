/*
Write a C program that uses a function to count the frequency of each digit (0–9) in a given integer. 

Description: 

->The program should prompt the user to enter an integer.
->A separate function must be written that takes the number, extracts each digit using a loop, and updates a frequency array accordingly.
->The function should not return a single value but instead update the array directly.
->The main function should then print how many times each digit appears in the number. 

Pre-requisites: Functions, Arrays, Loops, Pass by Reference (Pointers). 
*/

#include <stdio.h>

// count_digits fn is declared as void as no return value, array updated directly.
void count_digits(int number,int freq[]);

int main()
{
//initialise array of size 10 to store 0-9 values.
int frequency[10]={0},num;

printf("Enter the number\n",&num);
scanf("%d",&num);

//calling the function
count_digits(num,frequency); //arrays are automatically passed by reference

//printing frequency of each digits
printf("\nDIGITS FREQUENCIES IN %d\n",num);
for(int i=0;i<10;i++)
{
    printf("Digit %d is %d times\n",i,frequency[i]);
}

return 0;
}

//FUNCTION DEFINITION
void count_digits(int number,int freq[])
{

//'%' operator gives -ve remainder when the number is -ve and causes crash when used as an array index
if (number<0)
{
number=-number;   //converting -ve number to +ve number
}

/*
do while loops is used here bcs if number=0 the loop will run once and update freq[0]=1
*/
do
{
int digit=number%10;   //get the last number
freq[digit]++;         //Increment the corresponding index in array
number=number/10;      //remove the last digits
}
while(number>0);

}
