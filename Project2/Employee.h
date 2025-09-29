#include<iostream>
#include"header.h"
using namespace std;

class Employee:public Person
{
public:
	Employee()=default;
	Employee(int,int, const char*, int, int, int);

	void accept();
	void display();
	~Employee();

private:
	int emp_id=0; 
};
