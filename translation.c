#include <stdio.h>

struct B {
    int x;
};

void str_B() {
    printf("B\n");
}

void dtor_B() {
    printf("~B\n");
}

struct M
{
    int y;
};

void str_M() {
    printf("M\n");
}

void Dtor_M() {
    printf("~M\n");
}


