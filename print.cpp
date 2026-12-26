#include <iostream>
using namespace std;

/*
struct A {
    A() { cout << "A "; }
    ~A() { cout << "~A "; }
};

struct B {
    B() { cout << "B "; }
    ~B() { cout << "~B "; }
};

struct C : A {
    B b;

    C() { cout << "C "; }
    ~C() { cout << "~C "; }
};

struct D : B {
    C c;

    D() { cout << "D "; }
    ~D() { cout << "~D "; }
};

int main() {
    D obj;
}*/

#include <iostream>
using namespace std;

struct A {
    A() { cout << "A "; }

    A(const A&) {
        cout << "Acopy ";
    }

    ~A() { cout << "~A "; }
};

struct B : A {
    A x;

    B() { cout << "B "; }

    B(const B&) {
        cout << "Bcopy ";
    }

    ~B() { cout << "~B "; }
};

int main() {
    B a;
    B b = a;
}