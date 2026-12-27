/*
 Write a C program that uses functions to convert a decimal number to any base between 2 and 16. 

 Description:
->The program should prompt the user to enter a decimal number and a target base
->A separate function must be written that performs the repeated division method, stores each remainder, and builds the result in the correct order. 
->For bases above 9, remainders 10–15 should be represented as letters A–F.
->The converted value should be displayed from the main function. 


Pre-requisites: Functions, Loops, Arrays, Character Handling. 

*/
/*
ASCII VALUES
0-9   48-57
A-B   65-90
a-b   97-122
' '   32        ->Space

 0  -INTEGER VALUE --> 0
'0' -ASCII VALUE   -->48

5+'0' = 5+48 =53 ='5'(ASCII VALUE OF 5)

To convert 10-16 TO A-F ---> (NUM-10)+'A'
Eg: for 14
14-10+'A'= 4+97=101 --->'E'

*/

#include<stdio.h>
int convert_base(int num,int base,char result[]);

int main()
{
int decimal_num,target_base;
char result[33]={0};

//
printf("Enter a decimal number:\n");
scanf("%d",&decimal_num);

//
printf("Enter a target base:\n");
scanf("%d",&target_base);

//caling the conversion function
convert_base(decimal_num,target_base,result);

//printing in converted number
printf("the converted number :%s",result);



return 0;
}

//convert to base function definition
int convert_base(int num ,int base,char result[])
{
int index=0,rem,is_negetive=0;

//checking if base is between 2 to 16
if (base<2|| base>16)
{
    printf("enter the base between (2-16)\n");
    return 1;
}

//the number = 0 condition 
 if (num==0)
    {
     result[0]='0';
     result[1]='\0';
     return 0 ;
    }
 
    
 //dealing negetive numbers
if (num<0)
    {
     is_negetive=1;
     num=-num;      //converting -ve to +ve
    }

// conversion starts here
while(num>0)
{
rem=num%base;
if(rem<10)
{
    result[index++]=rem+'0';      //0-9 values 
}
else
{
    result[index++]=rem-10+'A';   //10-15 values
}
num=num/base;
}

/*
reverse the extracted digits to get the correct order
*/

for(int j=index-1;j>=index/2;j--)
{
    char temp=result[j];
    result[j]=result[index-1-j];
    result[index-1-j]=temp;
}

// -ve sign if the number is -ve
if(is_negetive==1)
{
    for(int i=index;i>=0;i--)
    {
        result[i+1]=result[i]; 
    }
    result[0]='-';
}
}