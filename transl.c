
#include <stdio.h>
#include <string.h>

struct Person
{
    char name[100];
    int age;
    double height;
};

void Person1(struct Person *p)
{
    strcpy(p->name, "Unknown");
    p->height = 0;
    p->age = 0;
}
void Person2(struct Person *p,char *n, int a, double h) 
{
    strcpy(p->name, n);
    p->age = a; 
    p->height = h;
}

char *getname(struct Person *p)
{
    return p->name;
}

int getage(struct Person *p) 
{
    return p->age;
}

double getHeight(struct Person *p)
{
    return p->height;
}

void setName(struct Person *p, const char *n)
{
    strcpy(p->name, n);
}

void setAge(struct Person *p, int a)
{
    p->age = a;
}

void setHeight(struct Person *p, double h)
{
    p->height = h;
}
void Print(struct Person *p)
{
    printf("Name - %s, age - %d, height - %lf\n", p->name, p->age ,p->height);
}

void printInfo(int flag, struct Person *p)
{
    printf("Name = %s, Age = %d\n", p->name, p->age);
    if (flag) {
        printf("Height = %lf\n", p->height);
    }
}

int main()
{
    struct Person p;
    strcpy(p.name, "Marie");
    p.age = 21;
    p.height = 14;
    Print(&p);
    printInfo(1, &p);
    setAge(&p, 20);
    printf("Updated = %d\n", getage(&p));
}
