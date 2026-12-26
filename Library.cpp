#include <iostream>
#include <typeinfo>
#include <vector>
#include <string>
#include <fstream>

class Item {
    private:
      int id;
      std::string title;
    public:
      Item(int id, std::string title):id(id), title(title) {}
      
      int getID() {
         return id;
      }

      std::string get_title() const {
         return title;
      }

      std::string describe() const {
        std::string a = "#";
        a += std::to_string(id);
        a += title; 
        return a;
      }

      friend bool operator==(const Item&, const Item&);
      friend bool operator!=(const Item&, const Item&);
};

class Book : public Item {
    private:
      std::string author_;
    public:
      Book(int id, std::string title, std::string author)
        : Item(id, title), author_(author) {}

      std::string describe() const {
         std::string b = "Book: " + Item::describe() + ", author" + author_;
         return b;
      }
    friend std::ostream& operator<<(std::ostream& out, const Book& b);
};

std::ostream& operator<<(std::ostream& out, const Book& b) {
   out << b.describe();
   return out;
} 
class Magazine : public Item {
    private:
      int issue_;
    public:
    Magazine(int id, std::string title, int issue)
        : Item(id, title), issue_(issue) {}

     std::string describe() const {
        std::string c = "Magazine" + Item::describe() + ", issue:" + std::to_string(issue_);
        return c;
     }
     friend std::ostream& operator<<(std::ostream& out, const Magazine& m);
};
std::ostream& operator<<(std::ostream& out, const Magazine& m) {
   out << m.describe();
   return out;
} 

bool operator== (const Item& i1, const Item& i2) {
    if (i1.id == i2.id) {
        return true;
    }

    return false;
}

bool operator!=(const Item& i1, const Item& i2) {
    return !(i1.id == i2.id); 
}

class Address {
    private:
      std::string city_;
      std::string street_;
    public:
      Address(std::string city, std::string street)
      : city_(city), street_(street) {
         std::cout << "Address constructed" << std::endl;
      }

      ~Address() {
         std::cout << "Address destroyed";
      }
};

class Catalog {
private:
    std::vector<Book> book_;
    std::vector<Magazine> magazines_;

public:
    Catalog() {
        std::cout << "Catalog constructed\n";
    }

    ~Catalog() {
        std::cout << "Catalog destroyed\n";
    }

    void add(const Book& b) {
        book_.push_back(b);
    }

    void add(const Magazine& m) {
        magazines_.push_back(m);
    }

    void showAll() const {
        for (int i = 0; i < book_.size(); ++i) 
        {
            std::cout << book_[i] << std::endl;
        }

        for (int i = 0; i < magazines_.size(); ++i)
        {
            std::cout << magazines_[i] << std::endl;
        }
    }
    Catalog(const Catalog& oth) = delete;
    Catalog& operator=(const Catalog& oth) = delete;
};

class Reader {
    private:
      std::string name_;
      const Book* borrowed_ = nullptr;
    public:
       explicit Reader(std::string name):name_(name){}
       std::string getter() const{
          return name_;
       }

       void borrow(const Book& b) {
          borrowed_ = &b;
       }

       void showBorrowed() const {
          if (borrowed_ == nullptr) {
            std::cout << name_ << "borrowed" << std::endl;
          }
          else {
            std::cout << name_ << " borrowed: " << *borrowed_ << std::endl;
            }
        }
};

class Library {
    Address address_;
    Catalog catalog_;
    std::vector<Reader*> readers_;

   public:
     Library(std::string city, std::string street):address_(city,street) {
        std::cout << "Library constructed" << std::endl;
     }

     void addItem(const Book& b) {
        catalog_.add(b);
     }

     void addItem(const Magazine& m) {
        catalog_.add(m);
     }

     void registerReader(Reader& r) {
        readers_.push_back(&r);
     }

     void showItems() const {
        std::cout << "Items" << std::endl;
        catalog_.showAll();
     }

     void showReaders() const {
        std::cout << "Readers: " << std::endl;
        for (const Reader* r: readers_) {
            std::cout << "  " << r->getter() << std::endl;
        }
     }
     ~Library() {
    std::cout << "Library destroyed" << std::endl;
}
};

class ReportPrinter {
    public:
      void print(const Library& lib) const {
        std::cout << "===Report===" << std::endl;
        lib.showItems();
        lib.showReaders();
      }
};

int main()
{
  Reader read("Ani");
  Reader read1("Aram");
  {
    Library lib("Yerevan", "Abovyan 1");

    Book b1(1, "C++ Book", "John Smith");
    Book b2(2, "Java", "James Gosling");

    lib.addItem(b1);
    lib.addItem(b2);

     Magazine m1(3, "Technology", 15);

     lib.addItem(m1);

     lib.registerReader(read);
     lib.registerReader(read1);

     read.borrow(b1);
     ReportPrinter print1;
     print1.print(lib);
     read.showBorrowed();
     read1.showBorrowed();
  }

  std::cout << "Readers still alive:" << read.getter() << "and" << read1.getter() << std::endl;
}
