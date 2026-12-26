#include <stdio.h>
#include <string.h>
typedef struct Person
{ 
   char name[100];
   int age;
   double height;
}Person;

void Ctor_Person(Person *const this)
{
    strcpy(this->name,  "Unknown");
    this->age = 0;
    this-> height = 0;
}

void Param_Person(Person *const this, char *n, int a, double h)
{
    strcpy(this->name,  n);
    this->age = a;
    this-> height = h;
}

int main()
{
    Person p1;
    Param_Person(&p1, "Narek", 25, 6);
}

