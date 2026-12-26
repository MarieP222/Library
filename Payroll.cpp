#include "Employee.h"

std::string role_to_string(Role role) {
    switch (role) {
        case Role::QA: return "QA";
        case Role::Designer: return "Designer";
        case Role::DevOps: return "DevOps";
        case Role::Software_Enginer: return "Software Engineer";
        case Role::Seqcurity_Specialist: return "Security Specialist";
        case Role::Project_Manager: return "Project Manager";
    }
    return "Unknown";
}

Employee::Employee(std::string name, int years, int proj_num, Role role):name(name), years(years), proj_num(proj_num), role(role) {}
Employee::~Employee() = default;

void Employee::set_name(std::string n) {
   name = n;
}

std::string Employee::get_name() const {
  return name;
}

void Employee::set_year(int y) {
  years = y;
}

int Employee::get_year() const {
   return years;
}

void Employee::set_proj(int proj) {
   proj_num = proj; 
}

int Employee::get_proj() const {
   return proj_num;
}

void Employee::set_role(Role r) {
   role = r;
}

Role Employee::get_role() const {
   return role;
}

Intern::Intern(std::string name, int years, int proj_num, Role role, Employee* mentor) : Employee(name, years, proj_num, role), mentor(mentor){}
void Intern::calculate() {
   std::cout << "Salary is " << INTERN_SALARY << std::endl;
}

void Intern::print_info() {
    std::cout << "Name: " << get_name() << std::endl;
    std::cout << "Years worked: " << get_year() << std::endl;
    std::cout << "Projects completed: " << get_proj() << std::endl;

    std::cout << "Role: " << role_to_string(get_role()) << std::endl;

    Intern::calculate();

    if (mentor != nullptr) {
        std::cout << "Mentor: " << mentor->get_name() << std::endl;
    } else {
        std::cout << "Mentor: Not assigned" << std::endl;
    }
}

Junior::Junior(std::string name, int years, int proj_num, Role role, Employee* lead) 
        : Employee(name, years, proj_num, role), lead(lead) {}

void Junior::calculate() {
    std::cout << "Junior's salary is " << Junior::get_proj() * TARIFF_PROJECT;
}

void Junior::print_info() {
    std::cout << "Name: " << get_name() << std::endl;
    std::cout << "Years worked: " << get_year() << std::endl;
    std::cout << "Projects completed: " << get_proj() << std::endl;

    std::cout << "Role: " << role_to_string(get_role()) << std::endl;

    Junior::calculate();

    if (lead != nullptr) {
       std::cout << "Lead: " << lead->get_name() << std::endl;
    } else {
       std::cout << "Mentor: Not assigned" << std::endl;
    }
}

Middle::Middle(std::string name, int years, int proj_num, Role role, Employee* lead) 
        : Employee(name, years, proj_num, role), lead(lead) {}

void Middle::calculate() {
    std::cout << "Middle's salary is " << get_proj() * get_year() * TARIFF_PROJECT * TARIFF_YEARS << std::endl;
}

void Middle::print_info() {
    std::cout << "Name: " << get_name() << std::endl;
    std::cout << "Years worked: " << get_year() << std::endl;
    std::cout << "Projects completed: " << get_proj() << std::endl;

    std::cout << "Role: " << role_to_string(get_role()) << std::endl;

    Middle::calculate();

    if (lead != nullptr) {
        std::cout << "Mentor: " << lead->get_name() << std::endl;
    } else {
        std::cout << "Mentor: Not assigned" << std::endl;
    }
}

Senior::Senior(std::string name, int years, int proj_num, Role role) 
       :Employee(name, years, proj_num, role) {}

void Senior::add_employeee(Employee* emp) {
    if (emp != nullptr) {
        e.push_back(emp);
    }
}

void Senior::calculate() {
    std::cout << "Senios's salary " << get_year() * TARIFF_YEARS * e.size() * TARIFF_PROJECT * get_proj();
}

void Senior::print_info() {
    std::cout << "Name: " << get_name() << std::endl;
    std::cout << "Years worked: " << get_year() << std::endl;
    std::cout << "Projects completed: " << get_proj() << std::endl;

    std::cout << "Role: " << role_to_string(get_role()) << std::endl;

    Senior::calculate();

    std::cout << "Subordinates\n";
    for (const Employee* emp : e) {
        std::cout << emp->get_name() << std::endl;
    }
}

void Department::add_newemployee(Employee* emp) {
    if (emp != nullptr) {
        e.push_back(emp);
    }
}

void Department::calculate() {
    
}