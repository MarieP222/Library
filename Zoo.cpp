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
       Animal(int id1 = 0, std::string name1 = "Unknown", int age1 = 0)
        : name(name1), age(age1), health(100),  hunger(0), _kind(Kind::Animal), id(id1)
       {
            std::cout << "Animal ctor: " << name << std::endl;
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

        Kind KindOf() const {
           return _kind; 
        }
        int Id() const {
           return id;
        }
        virtual ~Animal() = default;
};

class Mammal : public Animal {
    private:
      bool warmBlooded = true;
    public:
      Mammal(int id, std::string name, int age)
        : Animal(id, name, age) {}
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


class Lion : public Mammal{
    private:
     int roarPower;
    public:
    Lion() : Mammal(1, "Simba", 5), roarPower(5)
    {
        _kind = Kind::Lion;
     }
     void Roar() {
        std::cout << "Lions roars with power" << roarPower << std::endl;
     }
};

class Tiger : public Mammal {
    private: 
      double jumpHeight;
    public:
      Tiger() : Mammal(2, "Tony", 4), jumpHeight(15)
      {
        _kind = Kind::Tiger;
      }
      void jump() {
         std::cout << "Tiger is jumping" << jumpHeight << "meters" << std::endl;
      }
};

class ELephant : public Mammal {
    private:
      double trunkLength;
    public:
      ELephant() : Mammal(5, "Dumbo", 10), trunkLength(140)
      {
        _kind = Kind::Elephant;
      }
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

    if (a->KindOf() == Kind::Lion) {
      std::cout << "This is a Lion!" << std::endl;
      static_cast<Lion*>(a)->Roar();
    }

    else if (a->KindOf() == Kind::Tiger) {
      std::cout << "This is Tiger!" << std::endl;
      static_cast<Tiger*>(a)->jump();
    }

    else if (a->KindOf() == Kind::Eagle) {
       std::cout << "This is Eagle!" << std::endl;
       static_cast<Eagle*>(a)->Soar();
    }

    else if (a->KindOf() == Kind::Snake) {
       std::cout << "This is Snake!" << std::endl;
       static_cast<Snake*>(a)->Hiss();
    }
  }
   for (Animal* a : animals)
    {
        delete a;
    }

    animals.clear();

}
