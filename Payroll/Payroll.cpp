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

double Intern::get_salary() {
    return INTERN_SALARY;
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

double Junior::get_salary() {
    return Junior::get_proj() * TARIFF_PROJECT;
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
double Middle::get_salary() {
    return get_proj() * get_year() * TARIFF_PROJECT * TARIFF_YEARS;
}

Senior::Senior(std::string name, int years, int proj_num, Role role) 
       :Employee(name, years, proj_num, role) {}

void Senior::add_employeee(Employee* emp) {
    if (emp != nullptr) {
        e.push_back(emp);
    }
}

double Senior::get_salary() {
    return get_proj() * get_year() * TARIFF_PROJECT * TARIFF_YEARS;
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

double Department::calculate() {
    double total = 0;
    for (Employee* emp : e) {
        total += emp->get_salary();
    }
    return total;
}

void Department::displayEmp() {
    for (Employee* emp : e) {
        emp->print_info();
    }
}
void Department::print() {
    std::cout << "Total: " << calculate() << std::endl;
}

Department::~Department() {
    for (Employee* emp : e) {
       delete emp;
    }
};

int main() {
    Department dep;

    dep.add_newemployee(
        new Intern("Anna", 1, 2, Role::QA, nullptr)
    );

    dep.add_newemployee(
        new Junior("Aram", 2, 5, Role::Designer, nullptr)
    );

    dep.add_newemployee(
        new Middle("Karen", 4, 10, Role::DevOps, nullptr)
    );

    dep.add_newemployee(
        new Senior("David", 7, 15, Role::Project_Manager)
    );

    // Display all employees
    dep.displayEmp();

    // Calculate total payroll
    dep.print();

    return 0;
}