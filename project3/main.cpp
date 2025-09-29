
#include"defination.cpp"

int main() {
  
    Employee* employees[3];

 
    employees[0] = new FullTimeEmployee();
    employees[1] = new ContractEmployee();
    employees[2] = new FullTimeEmployee();

    cout << "Iterating through the array of employee pointers:" <<endl;
    for (int i = 0; i < 3; ++i) {
        employees[i]->calcSalary();
    }

  
    for (int i = 0; i < 3; ++i) {
        delete employees[i];
        employees[i] = nullptr; 
    }

    return 0;
}