#include <iostream>
using namespace std;
class Employee {
public:
   
    virtual void calcSalary() = 0; 


    virtual ~Employee() {} 
};


class FullTimeEmployee : public Employee {
public:
    void calcSalary() ;
};


class ContractEmployee : public Employee {
public:
    void calcSalary();
};

