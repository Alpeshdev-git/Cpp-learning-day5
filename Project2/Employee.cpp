#include"Employee.h"

Employee::Employee(int eid, int a, const char*nm, int d, int m, int y):
	Person(a,nm,d,m,y)
{
	emp_id = eid;
}

void Employee::display()
{
	cout << "Employee::"<<endl;
	cout << "Employee id:: " << emp_id<<endl;
	Person::display();
}

Employee::~Employee()
{
	cout << "Employee destructor invoked"<<endl;
}