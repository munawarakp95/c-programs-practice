/*
 Write a C program to print a pyramid of stars for a given number n.  
If n = 5, the output should be: 
    * 
   *** 
  ***** 
 ******* 
*********

*/

#include<stdio.h>

int main()
{
    int n;
    printf("enter the number of rows:\n");
    scanf("%d",&n);

    //nested for loop

    //first for loop to determine how many row to be printed
    for(int i=0;i<n;i++)                            
    {
     /*second for loop for printing spaces
            i     j<n-i-1 
         ------------------   
            0       4
            1       3
            2       2            ---------->no of spaces
            3       1 
            4       0 
     */
           for (int j = 0; j<n-i-1; j++)
           {
              printf(" ");
            }   

     /*third for loop for printing stars
            i     k<2*i+1 
         ------------------   
            0       1
            1       3
            2       5            ---------->odd no of stars
            3       7 
            4       9 
     */

            for(int k=0;k<2*i+1;k++)
            {
                printf("*");
            }
      // to print to new line  
        printf("\n");
    }

}