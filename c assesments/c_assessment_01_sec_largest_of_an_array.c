/*
1. Write a function in C that takes an array of integers and its size, and returns the 
second largest element.  
Constraints: 
● Do not sort the array. 
● Assume the array has at least two distinct elements.




In C, arrays decay into pointers when passed to a function, which strips away their size information.
size of array=sizeof(arr)/sizeof(arr[0])
*/

#include<stdio.h>
#include<limits.h>

 //function declaration
int sec_largest_of_array(int arr[],int size);

int main()
{
int arr[5]={0};

//entering data to an array
for(int i=0;i<5;i++)
{
    printf("enter the value of arr[%d] :\n",i);
    scanf("%d",&arr[i]);
}
int size=sizeof(arr)/sizeof(arr[0]);

//caliing the function
printf("second largest of the array=%d",sec_largest_of_array(arr,size));

return 0;
}

int sec_largest_of_array(int arr[],int size)
{
    //here INT_MIN is used if we assigned 0 then for neg value function dont work.
    int sec_highest=INT_MIN,highest=INT_MIN;
    
    //first for loop for finding highest value
    for(int j=0;j<size;j++)
    {
        if(arr[j]>highest)
        {
            highest =arr[j];
        }
        
    }

    //second for loop for finding second highest value
    for(int k=0;k<size;k++)
    {    
        
        if(arr[k]>sec_highest  && arr[k]!=highest)
         {
           sec_highest=arr[k];
         }
    }
    return sec_highest;
}