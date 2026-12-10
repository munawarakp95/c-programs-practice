/* 
nested structure with structure pointer*/

#include<stdio.h>
#include<string.h>

struct date
{
    int day;
    int month;
    int year;
};

struct employee
{
    int id;
    char name[20];
    struct date join_date;

};

int main()
{

    struct employee e1={23,"munawara",{01,05,2026}};
    struct employee *e1_ptr = &e1;
   
    printf("ID=%d\n",e1_ptr->id);
    printf("date=%d-%d-%d\n",e1_ptr->join_date.day,e1_ptr->join_date.month,e1_ptr->join_date.year);

    return 0;
}




