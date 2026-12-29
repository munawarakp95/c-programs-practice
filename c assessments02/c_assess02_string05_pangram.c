/*
Write a C program that takes a string input from the user and determines whether it is a pangram or not. 

Description:
->The program should prompt the user to enter a sentence or a string of characters.
->It must then verify if every letter of the alphabet from A to Z appears at least once within the provided text, regardless of whether the letters are uppercase or lowercase.
->The final output should state if the string is a pangram. 

ASCII VALUES
0-9   48-57
A-B   65-90
a-b  97-122
' '   32        ->Space

Pre-requisites: Loops, Strings, Conditional Statements, ASCII, Operators 
*/
#include<stdio.h>

int main()
{

    char str1[200];
    int alphabet[26]={0};  //to check 26 alphabet occure once.
    int i,count=0,index;
  

    printf("enter the sentence:\n");
    fgets(str1,sizeof(str1),stdin);
    /*
   fgets() is preferred over scanf() in C 
  ->because it prevents buffer overflows 
  ->reads spaces without stopping early
  ->keeps leftover characters from breaking later inputs.
  */
 
  //loop through string until reaching null terminator
    for(i=0;str1[i]!='\0';i++)
    {
        //handling lowercase letters
        if(str1[i]>='a' && str1[i]<='z')
        {
            
            index=str1[i]-'a';   //map a-z to array indez 0-25

            //if this letter hasn't seen yet,mark it and increment count
            if(alphabet[index]==0)
            {
                alphabet[index]=1;
                count++;
            }
        }
        //handling uppercase letters
       else if(str1[i]>='A' && str1[i]<='Z')
        {
            index=str1[i]-'A';   //map A-Z to array indez 0-25
 
            //if this letter hasn't seen yet,mark it and increment count
            if(alphabet[index]==0)
            {
                alphabet[index]=1;
                count++;
            }
        }
    }
    /*
    if count =26 then all 26 alphabets are present in the string so it is Pangram
    */
if (count==26)
{
    printf("the given sentence is a Pangram\n");
}
else
{
  printf("the given sentence is not a Pangram\n");
}
return 0;

}


