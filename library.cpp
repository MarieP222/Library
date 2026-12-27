#include <iostream>
#include <string>

class Item {
    private:
      int id;
      std::string title;
    public:
      Item(int id, std::string title);
      int get_id() const {
        return id;
      } 

      std::string get_title() const {
         return title;
      }

      std::string  describe() const {
        std::string a = "#";
        a += std::to_string(id);
        a += title;
        return a;
      }
};

class Book : public Item {
    private:
     std::string author_;
    
    public:
     std::string describe() const {
        std::string b = "Book" + Item::describe() + ", author:" + author_;
        return b;
     }
     friend std::ostream& operator<<(std::ostream& out, const Book& b);
};

std::ostream& operator<<(std::ostream& out, const Book& b) {
   out << b.describe();
} 

class Magazine : public Item {
    private:
      int issue_;
    public:
      std::string describe() const {
         std::string c = "Magazine" + Item::describe() + ", issue" + std::to_string(issue_);
         return c;
      }

    friend std::ostream& operator<<(std::ostream& out, const Magazine& m);
};

