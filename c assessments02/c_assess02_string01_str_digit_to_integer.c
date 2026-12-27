/*
 Write a C program that takes a string of digits from the user and converts it into its equivalent integer value. 

 Description:
->The program should prompt the user to enter a number as a string (for example, "1234").
->It must then process this string character by character and transform it into an actual integer variable that can be used for mathematical operations.
->The program should be able to handle positive numbers and display the final integer result on the screen. 

Pre-requisites: Loops, Strings, Operators. 
*/

#include<stdio.h>

int main()
{
    
    char num[40];
    int result=0;
    printf("enter a number as a string:\n");
    scanf("%39s",num);
//iterating through each chareacter of the string until it hits the null terminator
    for(int i=0;num[i]!='\0';i++)
    {
        //ckecking the current character is valid digit by comparing ASCII Values.
        if(num[i]>='0' && num[i]<='9')
        {
        /*
        ->shifts previously accumulated digits by one place to left(*10) 
        ->adds numeric value the current character
        */
         result=result*10+num[i]-'0';
        }
    }
    


    //
    printf("integer output:%d\n",result);

    printf("checking the result:\n");
    printf("%d+10=%d\n",result,result+10);
    
    
    return 0;


}