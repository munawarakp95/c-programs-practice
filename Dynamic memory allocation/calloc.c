/*
calloc() (contiguous allocation) is a C standard library function in 
<stdlib.h> that dynamically allocates memory for an array of elements
and initializes every byte to zero.

syntax:calloc(number of elements,size of each element);

*/
#include<stdio.h>
#include<stdlib.h>

int main()
{
int *ptr=calloc(1,sizeof(int));

if(ptr==NULL)
{
    printf("MEMORY ALLOCATION FAILED");
    return 1;
}
 
//value before assigning? it is zero
  printf("\nvalue before assigning:%d\n",*ptr);

  *ptr=56;
  
//value after assigning? it is zero
  printf("value after assigning:%d\n",*ptr);


return 0;
}
