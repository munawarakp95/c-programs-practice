/*
swap 2 integer without using temp variable
1- arithmatic mathode
2- XOR methode
*/
#include<stdio.h>

int main()
{
    //arithmatic methode
    int a,b;
    printf("enter 2 integers:\n");
    scanf("%d %d",&a,&b);
    
    printf("BEFORE SWAPPING:\n\n");
    printf("a:%d,b:%d\n\n",a,b);
   
    a=a+b;
    b=a-b;
    a=a-b;
    
    printf("AFTER SWAPPING USING ARITHMATIC METHODE:\n\n");
    printf("a:%d,b:%d\n\n",a,b);
   

    //XOR METHODE

    a=a^b;
    b=a^b;
    a=a^b;
    printf("AFTER SWAPPING USING XOR METHODE:\n\n");
    printf("a:%d,b:%d\n\n",a,b);  //Here results will be original a and b value(swapped again).
   

     return 0;
}
