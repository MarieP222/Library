#include <iostream>
#include <typeinfo>
#include <vector>
#include <string>
#include <fstream>

enum class Kind {
        Animal, Mammal, Bird, Reptile,
        Lion, Tiger, Elephant, Eagle, Parrot, Snake, Crocodile
};

class Animal {
    protected:
        std::string name;
        int age;
        int health;
        int hunger;
        Kind _kind;
        int id;
    public:
        Animal():health(100), hunger(0), _kind(Kind::Animal) {
            std::cout << "Animal ctor:" << name <<std::endl;
        }

        void PrintInfo() const {
            std::cout << "Id = " << id << std::endl;
            std::cout << "Name = " << name << std::endl;
            std::cout << "Age = " << age << std::endl;
            std::cout << "Health = " << health << std::endl;
            std::cout << "Hunger = " << hunger << std::endl;
        }

        void Feed() {
            hunger -= 10;
            health += 45;
        }

        Kind KindOf() const;
        int Id() const;
};

class Mammal : public Animal {
    private:
      bool warmBlooded = true;
    public:
      void MakeSound() {
        std::cout << "Sound" << std::endl;
      }
};

class Bird : public Animal {
    private:
      double wingSpan;
    public:
      void Fly() {
         std::cout << "Bird is flying" << std::endl;
      }
};

class Reptile : public Animal {
    private:
      bool coldBlooded = true;
    public:
      void Sunbathe() {
         std::cout << "Sunbathing" << std::endl;
      }
};


class Lion : public Mammal {
    private:
     int roarPower;
    public:
     Lion() : roarPower(5) {}
     void Roar() {
        std::cout << "Lions roars with power" << roarPower << std::endl;
     }
};

class Tiger : public Mammal {
    private: 
      double jumpHeight;
    public:
      Tiger () {
        jumpHeight = 15; 
      }
      void jump() {
         std::cout << "Tiger is jumping" << jumpHeight << "meters" << std::endl;
      }
};

class ELephant : public Mammal {
    private:
      double trunkLength;
    public:
      ELephant() : trunkLength(140) {}  
      void UseTrunk() {
          std::cout << "TrunkLength is " << trunkLength << std::endl;   
      }
};

class Eagle : public Bird {
    private:
      double vissionRange;
    public:
      Eagle (int v = 14) : vissionRange(v){}
      void Soar() {
         std::cout << "vissionRange = " << vissionRange << std::endl;
      }
};

class Parror : public Bird {
    private:
      std::vector<std::string> vocabulary;
    public:
     void Speak() {
        for (int i = 0; i < vocabulary.size(); ++i)
        {
           std::cout << vocabulary[i] << std::endl;
        }
     }
};

class Snake : public Reptile {
    private: 
      bool poisonous;
    public:
      void Hiss() {
         std::cout << "Hisssssss!" << std::endl;
      }
};

class Crocodile : public Reptile {
    private:
      int biteForce;
       Crocodile (int biteForce1 = 7) : biteForce(biteForce1) {}
    public:
      void Snap() {
         std::cout << "BiteForce is " << biteForce << std::endl;
      }
};

int main()
{
  Lion* simba = new Lion();
  Tiger* tony = new Tiger();
  Eagle* aquaila = new Eagle();
  Snake* sly = new Snake();

  std::vector<Animal*> animals;
  animals.push_back(simba);
  animals.push_back(tony);
  animals.push_back(aquaila);
  animals.push_back(sly);

  for (Animal* a : animals) {
    a->PrintInfo();

    if (a->KindOf() == "Lion") {

    }
  }
}
