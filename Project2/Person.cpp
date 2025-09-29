#include"header.h"

Person::Person(int a,const char* nm, int d, int m, int y) :
	birth_date(d, m, y), name(nm)
{
	age = a;
}

void Person::display()
{
	cout << "\nAge = " << age<<endl;
	name.display();
	birth_date.display();
}

Person::~Person()
{
	cout << "Person Destructor invoked"<<endl;
}