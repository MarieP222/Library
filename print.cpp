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

/*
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
}*/


/*
class Base {
    public:
      int x;
      int get_x() const {
         return x;
      }
    protected:
      int y;
      int get_y() const {
         return y;
      }
    private:
      int z;
      int get_z() const {
        return z;
      }
    public:
      Base(int a = 0, int b = 0) : x(a), y(b), z(100) {}
};

class Derived : private Base {
    public:
      int s;
      int get_s() const{
         return s;
      }
      Derived(int a, int b, int c) : Base(a, b), s(c) {}

      void print() const {
        cout << "x = " << get_x() << endl;
        cout << "y = " << get_y() << endl;
        // z-ը հասանելի չէ
        cout << "s = " << s << endl;
    }
};

int main()
{
    Derived obj(5, 7, 8);
    obj.print();
}*/

/*
class Base {
    public:
      void foo() {
        std::cout << "Base foo" << std::endl;
      }

      void foo(int x) {
        std::cout << "Base foo int" << std::endl;
      }
};


class Derived : public Base {
    public:
      int y;
    public:
      void foo() {
         std::cout << "Derived foo";
      }
};

int main()
{
    Derived obj;
    Base *ptr = &obj;
    ptr->foo(4);
}*/

class Person {
    protected:
      std::string naem;
      int age;
    public:
      virtual void info() {
         std::cout << "Hello Person";
      }
};

class Derived: public Person {
    private:
      std::string sphere;
    public:
      void info() override {
         std::cout << "Hello Der";
      }
};

int main()
{
    Derived obj;
    Person* ptr = &obj;
    ptr->info(); 
}