#define EMPLOYEE_H

#include <iostream>
#include <string>
#include <vector>
#define INTERN_SALARY 400.0
#define TARIFF_PROJECT 180.0
#define DEFAULT_DALARY 300.0
#define TARIFF_YEARS 100.0
enum class Role {
    QA,Designer, DevOps, Software_Enginer, Seqcurity_Specialist, Project_Manager
};

class Employee {
    private:
      std::string name;
      int years;
      int proj_num;
      Role role;
    public:
       Employee(std::string name, int years, int proj_num, Role role);
       virtual ~Employee() {}
       void set_name(std::string n);
       std::string get_name() const;
       void set_year(int y);
       int get_year() const;
       void set_proj(int proj);
       int get_proj() const;
       void set_role(Role r);
       Role get_role() const;
       double get_salary() const;
       virtual void calculate() {}
       virtual void print_info() = 0;
};

class Intern : public Employee{
   private:
    Employee *mentor;
   public:
     Intern(std::string name, int years, int proj_num, Role role, Employee* mentor);
     void calculate() override {}
     void print_info() override {}
};

class Junior: public Employee{
    private:
      Employee* lead;
    public:
      Junior(std::string name, int years, int proj_num, Role role, Employee* lead);
      void calculate() override {}
      void print_info() override {}
};

class Middle : public Employee {
    private:
      Employee* lead;
    public:
      Middle(std::string name, int years, int proj_num, Role role, Employee* lead);
      void calculate() override {}
      void print_info() override {}
};

class Senior : public Employee {
    private:
      std::vector<Employee*> e;
    public:
      Senior(std::string name, int years, int proj_num, Role role);
      void calculate() override {}
      void print_info() override {}
      void add_employeee(Employee* emp);
};

class Department {
   std::vector<Employee*> e;

   void add_newemployee(Employee* e) {}
   void calculate() {}
   virtual ~Department();
};