/*

Write a C program to remove duplicate elements from a given array. 

Description: 

->The program should prompt the user to enter the size of the array and its elements.
->It must then identify and remove any duplicate values, ensuring that each element appears only once in the resulting array. 
->The program should finally display the updated array containing only unique elements. 

Pre-requisites: Arrays, Loops, Conditional Statements
*/
#include<stdio.h>

int main()
{
  int n,i,j,m=0;
  
  //prompting the user to enter the size of the array
  printf("enter the size of the array:\n");
  scanf("%d",&n);

  //declare  after reading n (variable sized object may not be initialisad as array[n]={0})
  int array[n],modified_array[n];

   // entering data to array
  for(int i=0;i<n;i++)
  {
    printf("enter the value of array[%d]:\n",i);
    scanf("%d",&array[i]);
  }
  
  for(j=0;j<n;j++)
  {
    int is_dup=0;

    for(i=0;i<m;i++)
    {
      if(array[j]==modified_array[i])
      {
        is_dup=1;
        break;
      }
    }
     if(is_dup==0)
     {
      modified_array[m]=array[j];
      m++;
     }
  }

 

  
 
  for(int k=0;k<m;k++)
{
  printf("modified array[%d]=%d\n",k,modified_array[k]);
}

return 0;
}

