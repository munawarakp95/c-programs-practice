/*
structure pointer in C
*/
#include<stdio.h>


typedef struct          //typedef eliminates repeadly wtite struct when a variable declared.
{
    int id;
    int percentage;
    int total_score;
}Student;

int main()
{
    Student s1;
    Student *ptr;        //pointer to student
    ptr=&s1;             //now ptr has the address of s1  
     
    Student s2 ;
    Student *ptr2=&s2 ;

    Student s3 ;
    Student *ptr3=&s3 ;

/*accessing members using 
   1-accesing by variable= dot operator(.)
   2-accesing by structor pointer= arrow operator(->)
*/
// accessing members using structure pointer
//--------s1------------------
     ptr->id=23;
     ptr->percentage=87;
     ptr->total_score=679;

//--------s2------------------
     ptr2->id=24;
     ptr2->percentage=78;
     ptr2->total_score=645;

//--------s3------------------ (accessing without arrow operator(dot and pointer ))
     (*ptr3).id=25;
     (*ptr3).percentage=99;
     (*ptr3).total_score=690;

     

     printf("student 1 details:\n");
     printf("------------------------\n");
     printf("id              :%d\n",ptr->id);
     printf("percentage      :%d\n",ptr->percentage);
     printf("total score     :%d\n\n",ptr->total_score);

     printf("student 2 details:\n");
     printf("------------------------\n");
     printf("id              :%d\n",ptr2->id);
     printf("percentage      :%d\n",ptr2->percentage);
     printf("total score     :%d\n\n",ptr2->total_score);
  
     printf("student 3 details:\n");
     printf("------------------------\n");
     printf("id              :%d\n",ptr3->id);
     printf("percentage      :%d\n",ptr3->percentage);
     printf("total score     :%d\n",ptr3->total_score);





    return 0;
}
