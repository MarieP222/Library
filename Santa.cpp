#include <iostream>
#include <string>
#include <vector>
#define TIMETOY 5
#define TIMEBOOK 2
#define TIMECANDY 3

class Gift {
    private:
      std::string name;
      int weight;
    public:
      Gift(std::string name, int weight) : name(name), weight(weight){}
      std::string get_name() const {
         return name;
      }

      int get_weight() const {
        return weight;
      }

      virtual void describe() = 0;
      virtual int wrappingTime() = 0;
      virtual ~Gift();
};

class Toy : public Gift {
    private:
      bool needsBatteries = true;
    public:
      Toy(std::string name, int weight, bool needsBatteries) 
         : Gift(name, weight), needsBatteries(needsBatteries) {}
      bool get_bat() {
         return needsBatteries;
      }
      int wrappingTime() override {
         return TIMETOY;
      }
      void insertBatteries() {
        std::cout << "Batteries inserted into " << get_name() << std::endl;
      }
      void describe() override {
         std::cout << "Name of toy is " << get_name() <<std::endl;
         std::cout << "Weight is " << get_weight() << std::endl;
         std::cout << "Batery Need: " << needsBatteries << std::endl;
      }
};

class Book : public Gift {
    private:
      int pages;
    public:
      Book(std::string name, int weight, int pages): Gift(name, weight), pages(pages){}
      int wrappingTime() override {
         return TIMEBOOK;
      }

      int getPages() const {
        return pages;
      }

      void describe() override {
         std::cout << "Name is: " << get_name() << std::endl;  
         std::cout << "Weight is: " << get_weight() << std::endl;
         std::cout << "Pages = " << pages << std::endl;
      }
};

class Candy : public Gift {
    private: 
     bool containsNuts = true;
    public:
     Candy(std::string name, int weight, bool containsNuts)
          : Gift(name, weight), containsNuts(containsNuts){}
     int wrappingTime() override {
        return TIMECANDY;
     } 
     
     bool get_nut() const {
        return containsNuts;
     }
     void describe () override {
       std::cout << "Name is: " << get_name() << std::endl;  
       std::cout << "Weight is: " << get_weight() << std::endl;
       std::cout << "Nuts: " << containsNuts;

     } 
     void addWarningSticker() {
       if (containsNuts == true) {
          std::cout << "Warning" << std::endl;
       }
     }

};

int main()
{
    std::vector<Gift*> g;
    g.push_back(new Toy("Robot", 1.5, true));
    g.push_back(new Toy("Car", 0.8, false));
    g.push_back(new Book("C++ Progtamming", 1.2, 350));
    g.push_back(new Book("Algorithms", 0.9, 420));
    g.push_back(new Candy("Chocolate", 0.5, true));
    g.push_back(new Candy("Lollipop", 0.2, false));

    double total_weight = 0;
    double total_time = 0;

    for (Gift* gift : g) {
      gift->describe(); 
      total_weight += gift->get_weight();
      total_time += gift->wrappingTime(); 
   }

   std::cout << "Total weight: " << total_weight << std::endl;
   std::cout << "Total time: " << total_time << std::endl;
   
   
}
