#include"Employee.h"

class WageEmployee:public Employee
{
public:
	WageEmployee() = default;
	WageEmployee(int, int, const char*, int, int, int,int,int);
     
	void accept();
	void display();
	
	~WageEmployee();

private:
	int hours=0, rate=0;
};
