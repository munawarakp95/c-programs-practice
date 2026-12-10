/*question:

write a program to dynamicall allocate  for 4 integer using calloc() 
and print the numbers?

*/

#include<stdio.h>
#include<stdlib.h>

int main()
{
int *ptr=calloc(4, sizeof(int));

if(ptr==NULL)
{
    printf("memory allocation failed");
    return 1;
}
  
for (int i=0;i<4;i++)
{
    printf("Enter the number %d:\n",i);
    scanf("%d",&ptr[i]);
}

for (int i=0;i<4;i++)
{
    printf("Number[%d]=%d\n",i,ptr[i]);
}
free(ptr);
return 0;
}
