/*
In C, realloc() (defined in <stdlib.h>) is a standard library function
 used to resize a previously allocated block of dynamic memory without 
 losing its existing contents.

 syntax: realloc( ptr,)( number of elements*size of each element));
  1- we should give the new desired size for the memory block, measured in bytes.
  2- it moves data to new memery address.

*/

#include<stdio.h>
#include<stdlib.h>

int main()
{
  int *ptr;
  // allocation memmory for storing 5 integer
  ptr=calloc(5,sizeof(int));

  for(int i=0;i<5;i++)
   {
    ptr[i] =i;
   }

   printf("\nBefore realloc\n\n");
  for(int i=0;i<5;i++)
   {
    printf("value %d=%d\n\n",i,ptr[i]);
   }
 
   //realloc to expand memory to accomodate 10 integers
       int *temp=realloc(ptr,(10*(sizeof(int))));  
   /*here temp is used, if assigned directly to ptr if memory allocation failed 
     then data will be lost*/
     
     if (temp!=NULL)
     {
      ptr=temp;
     }

   for(int i=5;i<10;i++)
   {
    ptr[i] =i;
   }

   printf("\nafter realloc (expand)\n\n");
  for(int i=0;i<10;i++)
   {
    printf("value %d=%d\n\n",i,ptr[i]);
   }

//realloc to eshrink memory to accomodate 3 integers
  int *temp1=realloc(ptr,(3*(sizeof(int))));  

   if (temp1!=NULL)
     {
      ptr=temp1;
     }
   
  printf("\nafter realloc (shrink)\n\n");
  for(int i=0;i<5;i++)
   {
    printf("value %d=%d\n\n",i,ptr[i]);
   }

   free(ptr);
  return 0;
}
