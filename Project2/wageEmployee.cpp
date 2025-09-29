#include"WageEmployee.h"

WageEmployee::WageEmployee(int eid, int a, const char* nm, int d, int m, int y, int h, int r) :
	Employee(eid, a, nm, d, m, y)
{
	hours = h;
	rate = r;
}
void WageEmployee::accept()
{
     
}
void WageEmployee::display()
{
	Employee::display();
	cout <<"Hours = " << hours<<endl;
	cout <<"Rate = " << rate<<endl;
	cout<<"salary is "<<hours*rate<<endl;
}

WageEmployee::~WageEmployee()
{
	cout <<"contructer is invoked "<<endl;
}