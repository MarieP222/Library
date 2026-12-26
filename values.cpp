#include <iostream>
#include <typeinfo>

/*1
class Phone {
    public:
     std::string brand;
     int price;  
};

int main()
{
    Phone myphone;
    myphone.brand = "iphone";
    myphone.price = 3000000;

    std::cout <<  "ID = " << &myphone << std::endl;
    std::cout << "Brand = " << myphone.brand << std::endl;
    std::cout << "Price = " << myphone.price << std::endl;
    std::cout << "Type = " << typeid(myphone).name() << std::endl; 
}
*/
/*2
class Student {
  private:
    std::string name;
    float grade;
  
  public:
   Student (std::string name1, float grade1) 
   {
     name = name1;
     grade = grade1;
   }

   float getGrade() {
     return grade;
   }

   float setGrade(float newGrade) {
      return grade + newGrade;
   }
};

int main()
{
   Student s("Anna", 18);
   std::cout << s.getGrade() << std::endl;
   std::cout << s.setGrade(15) << std::endl;
}*/

/*4
class Dog {
   private:
     std::string name;
     int age;
   public:
     Dog (std::string n, int a) : name(n), age(a) {

     }

     void bark() {
        std::cout << name << " hachum e" << std::endl;
     }

     int humanAge() {
        return 7 * age;
     }
};

int main()
{
    Dog d("Max", 7);
    d.bark();
    std::cout << "Age = " << d.humanAge() << std::endl;
}*/

/*?
class Interator {
  private:
    int current;
  
  public:
    Interator(int current);
    int operator+();
    int operator++();
    int operator!();
};

class Counter {
   private:
     int low;
     int high;
   public:
    Counter(int low, int high);
    
}*/

/*6
class BankAccount {
    private:
      std::string name;
      int balance;
    public:
      BankAccount(std::string n, int b) : name(n), balance(b) {}
      int getbalnce() {
         return balance;
      }
      int deposit(int amount) {
        if (amount > 0) {
          balance += amount;
        }
        return balance;
      }

      int withdraw(int amount) {
        if (amount > 0 && balance >= amount) {
          balance -= amount;
        }
        return balance;
      }
};

int main()
{
  BankAccount b("Anna", 1785);
  std::cout << "Balance = " << b.getbalnce() << std::endl;
  std::cout << "Deposit = " << b.deposit(1000) << std::endl;
  std::cout << "Withdraw = " << b.withdraw(140) << std::endl;
}*/

/*
class Rectangle {
  private:
   int width;
   int height;
  public:
   Rectangle(int w, int h) : width(w), height(h) {}
   
   int area() {
     return width * height;
   }

   int perimeter() {
     return 2 * width + 2 * height;
   }

   bool isSquare() {
      if (height == width) 
        return true;
      else 
        return false;
   }
};

int main()
{
   Rectangle r(10, 20);
   std::cout << "Area = " << r.area() << std::endl;
   std::cout << "Perimeter = " << r.perimeter() << std::endl;
   std::cout << "Square = " << r.isSquare() << std::endl;
}*/

/*
struct Named {
    char name;
    explicit Named(char n) : name(n) {
        std::cout << "ctor " << name << '\n';
    }
    ~Named() {
        std::cout << "dtor " << name << '\n';
    }
};
int main() {
    Named a('a');
    {
        Named b('b');
        Named c('c');
    }
    Named d('d');
}*/
// struct S {
//     int* p = new int(1);
//     ~S() { delete p; }
// };
// int main() {
//     S a;
//     S b = a;
//     *b.p = 5;
//     std::cout << *a.p << "\n";
// }

/*
#include <vector>

class Student {
   private:
     std::string name;
     std::vector<int> grade;
   public:
     Student(std::string n) : name(n) {}
     void addGrade(int grade1) {
        grade.push_back(15); 
        grade.push_back(15);  
     }

     double avg() {
        int sum = 0;
        for (int i = 0; i < grade.size(); i++)
        {
             sum += grade[i];
        }

        return (double)sum / grade.size();
     }
};

int main()
{
   Student s("Anna");

    s.addGrade(15);
    s.addGrade(18);
    s.addGrade(20);

    std::cout << "Average: " << s.avg() << std::endl;
}
*/

// class Tracer {
// public:
//     Tracer() {
//         std::cout << "Default\n";
//     }

//     Tracer(const Tracer&) {
//         std::cout << "Copy ctor\n";
//     }

//     Tracer(Tracer&&) {
//         std::cout << "Move ctor\n";
//     }

//     Tracer& operator=(const Tracer&) {
//         std::cout << "Copy assignment\n";
//         return *this;
//     }

//     Tracer& operator=(Tracer&&) {
//         std::cout << "Move assignment\n";
//         return *this;
//     }

//     ~Tracer() {
//         std::cout << "Destructor\n";
//     }
// };

// class Box {
//     Tracer value;

// public:
//     Box() = default;
//     Box(const Box&) = default;
//     Box(Box&&) = default;

//     Box& operator=(const Box&) = default;
//     Box& operator=(Box&&) = default;

//     ~Box() = default;
// };

// int main() {
//     Box a;
//     Box b = a;
//     Box c = std::move(a);

//     b = c;
//     b = std::move(c);
// }

// #include <iostream>
// #include <utility>
// using namespace std;

// class Item {
// public:
//     Item() { cout << "Default\n"; }

//     Item(const Item&) { cout << "Copy ctor\n"; }

//     Item(Item&&) { cout << "Move ctor\n"; }

//     Item& operator=(const Item&) {
//         cout << "Copy assignment\n";
//         return *this;
//     }

//     Item& operator=(Item&&) {
//         cout << "Move assignment\n";
//         return *this;
//     }

//     ~Item() { cout << "Destructor\n"; }
// };

// class Box {
//     Item item;

// public:
//     Box() = default;
//     Box(const Box&) = default;
//     Box(Box&&) = default;

//     Box& operator=(const Box&) = default;
//     Box& operator=(Box&&) = default;

//     ~Box() {
//         cout << "Box destructor\n";
//     }
// };

// int main() {
//     Box a;
//     Box b = a;
//     Box c = std::move(b);

//     a = c;
//     c = std::move(a);
// }

// #include <iostream>
// #include <utility>
// using namespace std;

// class Item {
// public:
//     Item() { cout << "Default\n"; }
//     Item(const Item&) { cout << "Copy ctor\n"; }
//     Item(Item&&) { cout << "Move ctor\n"; }

//     Item& operator=(const Item&) {
//         cout << "Copy assignment\n";
//         return *this;
//     }

//     Item& operator=(Item&&) {
//         cout << "Move assignment\n";
//         return *this;
//     }

//     ~Item() { cout << "Destructor\n"; }
// };

// class Box {
//     Item item;

// public:
//     Box() = default;
//     Box(const Box&) = default;
//     Box(Box&&) = default;

//     Box& operator=(const Box&) {
//         cout << "Box copy assignment\n";
//         return *this;
//     }

//     Box& operator=(Box&&) = default;

//     ~Box() = default;
// };

// int main() {
//     Box a;
//     Box b = a;
//     Box c = std::move(a);

//     b = c;
//     c = std::move(b);
// }


// #include <iostream>
// #include <utility>
// using namespace std;

// class Item {
// public:
//     Item() { cout << "Default\n"; }
//     Item(const Item&) { cout << "Copy ctor\n"; }
//     Item(Item&&) { cout << "Move ctor\n"; }

//     Item& operator=(const Item&) {
//         cout << "Copy assignment\n";
//         return *this;
//     }

//     Item& operator=(Item&&) {
//         cout << "Move assignment\n";
//         return *this;
//     }

//     ~Item() { cout << "Destructor\n"; }
// };

// class Box {
//     Item item;

// public:
//     Box() = default;
//     Box(const Box&) = default;
//     Box(Box&&) = default;

//     Box& operator=(const Box&) = default;
//     Box& operator=(Box&&) = default;

//     ~Box() = default;
// };

// int main() {
//     const Box a;
//     Box b = std::move(a);

//     Box c;
//     c = std::move(b);

//     Box d = b;
// }

// #include <iostream>
// #include <utility>
// using namespace std;

// class Item {
// public:
//     Item() { cout << "Default\n"; }
//     Item(const Item&) { cout << "Copy ctor\n"; }
//     Item(Item&&) { cout << "Move ctor\n"; }

//     Item& operator=(const Item&) {
//         cout << "Copy assignment\n";
//         return *this;
//     }

//     Item& operator=(Item&&) {
//         cout << "Move assignment\n";
//         return *this;
//     }

//     ~Item() { cout << "Destructor\n"; }
// };

// class Box {
//     Item item;

// public:
//     Box() = default;

//     Box(const Box& other) {
//         cout << "Box copy ctor\n";
//     }

//     Box(Box&&) = default;

//     Box& operator=(const Box&) = default;
//     Box& operator=(Box&&) = default;

//     ~Box() = default;
// };

// int main() {
//     Box a;
//     Box b = a;
//     Box c = std::move(a);

//     b = c;
//     c = std::move(b);
// }

// #include <iostream>
// #include <utility>
// using namespace std;

// class Item {
// public:
//     Item() { cout << "Default\n"; }
//     Item(const Item&) { cout << "Copy ctor\n"; }
//     Item(Item&&) { cout << "Move ctor\n"; }

//     Item& operator=(const Item&) {
//         cout << "Copy assignment\n";
//         return *this;
//     }

//     Item& operator=(Item&&) {
//         cout << "Move assignment\n";
//         return *this;
//     }

//     ~Item() { cout << "Destructor\n"; }
// };

// class Box {
//     Item item;

// public:
//     Box() = default;
//     Box(const Box&) = default;
//     ~Box() = default;
// };

// int main() {
//     Box a;
//     Box b = std::move(a);

//     Box c;
//     c = std::move(b);

//     Box d = c;
// }

// #include <iostream>
// #include <utility>
// using namespace std;

// class Item {
// public:
//     Item() { cout << "Default\n"; }
//     Item(const Item&) { cout << "Copy ctor\n"; }
//     Item(Item&&) { cout << "Move ctor\n"; }

//     Item& operator=(const Item&) {
//         cout << "Copy assignment\n";
//         return *this;
//     }

//     Item& operator=(Item&&) {
//         cout << "Move assignment\n";
//         return *this;
//     }

//     ~Item() { cout << "Destructor\n"; }
// };

// class Box {
//     Item item;

// public:
//     Box() = default;
//     Box(Box&&) = default;

//     Box& operator=(const Box&) = default;
//     Box& operator=(Box&&) = default;

//     ~Box() = default;
// };

// int main() {
//     Box a;
//     Box b = std::move(a);

//     Box c;
//     c = b;

//     Box d; //= c;
//     d = std::move(b);
// }

// #include <iostream>
// #include <utility>
// using namespace std;

// class Item {
// public:
//     Item() { cout << "Default\n"; }
//     Item(const Item&) { cout << "Copy ctor\n"; }
//     Item(Item&&) { cout << "Move ctor\n"; }

//     Item& operator=(const Item&) {
//         cout << "Copy assignment\n";
//         return *this;
//     }

//     Item& operator=(Item&&) {
//         cout << "Move assignment\n";
//         return *this;
//     }

//     ~Item() { cout << "Destructor\n"; }
// };

// class Box {
//     Item item;

// public:
//     Box() = default;
//     Box(const Box&) = default;
//     Box(Box&&) = default;

//     Box& operator=(const Box& other) {
//         cout << "Box copy assignment\n";
//         return *this;
//     }

//     Box& operator=(Box&&) = default;

//     ~Box() = default;
// };

// int main() {
//     const Box a;

//     Box b = a;
//     Box c = std::move(a);

//     Box d;
//     d = b;
//     d = std::move(c);
// }