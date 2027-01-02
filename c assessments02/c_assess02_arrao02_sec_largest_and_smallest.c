/*
Write a C program that uses an array to find the second largest and second smallest element in a list of numbers. 

Description: 
->The program should prompt the user to enter the size of the array and its elements.
->It must then scan through the array and determine both the second largest and second smallest values without sorting the array.
->The program should handle duplicate values correctly 
—>if all elements are the same, it should display an appropriate message. 
->Both results should be displayed on the screen. 

Pre-requisites: Arrays, Loops, Conditional Statements.

*/

#include<stdio.h>
#include<limits.h>

int main()
{

    int n;
    
    printf("enter the size of the array:\n");
    scanf("%d",&n);

    if(n<2)
    {
        printf("An array must contain atleast 2 elements\n");
        return 0;
    }

    //initialise the array with size given
    int arr[n];

    //entering elements to array
    for(int i=0;i<n;i++)
    {
        printf("enter the value of arary[%d]:\n",i);
        scanf("%d",&arr[i]);
    }

int highest=INT_MIN,sec_highest=INT_MIN;
int smallest=INT_MAX,sec_smallest=INT_MAX;

//For finding secong highest
for(int i=0;i<n;i++)
{
    if(arr[i]>highest)
    {
        sec_highest=highest;
        highest=arr[i];

    }
    else if(arr[i]>sec_highest && arr[i]<highest)
    {
        sec_highest=arr[i];
    }
}

//For finding secong smallest
for(int i=0;i<n;i++)
{
    if(arr[i]<smallest)
    {
        sec_smallest=smallest;
        smallest=arr[i];

    }
    else if(arr[i]<sec_smallest && arr[i]>smallest)
    {
        sec_smallest=arr[i];
    }
}

//if second highest value is not changed that means array contains same elements
if(sec_highest==INT_MIN)
{
    printf("ALL ELEMENTS OF THE ARRAY ARE SAME \n");
}
else 
{
   printf("SECOND HIGHEST:%d\n",sec_highest);
   printf("SECOND SMALLEST:%d\n",sec_smallest);
}

  return 0;
}